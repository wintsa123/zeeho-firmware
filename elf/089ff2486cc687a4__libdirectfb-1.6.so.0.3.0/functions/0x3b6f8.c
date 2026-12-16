// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b6b0、dfb_core_world、fusion_dispatch_cleanup_add、FUN_0003b470、dfb_gfxcard_lock，操作全局量 DAT_000c0bf8、DAT_000c0bfc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b6f8
// 地址：0x3b6f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0003b6f8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;

  iVar2 = DAT_000c0bf8;
  if (DAT_000c0bf8 != param_1) {
    *(undefined4 *)(param_1 + 0xf4) = 0x3f3fffff;
    if (iVar2 != 0) {
      FUN_0003b6b0();
    }
    DAT_000c0bf8 = param_1;
  }
  if (DAT_000c0bfc == 0) {
    uVar3 = dfb_core_world(core_dfb);
    iVar2 = fusion_dispatch_cleanup_add(uVar3,0x3b6e1,0,&DAT_000c0bfc);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uVar1 = *(uint *)(param_1 + 0xf4);
  uVar5 = *(uint *)(param_1 + 0x400) | uVar1;
  *(uint *)(param_1 + 0x400) = uVar5;
  *(uint *)(param_1 + 0x40c) = *(uint *)(param_1 + 0x40c) | uVar1;
  *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | uVar1;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  if ((param_2 & 0xffff) == 0) {
    uVar4 = *(uint *)(param_1 + 0x100);
    uVar1 = 0x10302;
    if ((uVar4 & 3) != 0) {
      uVar1 = 0x10332;
    }
    if ((uVar4 & 0x300000) != 0) {
      uVar1 = uVar1 | 0xc00;
    }
    if ((int)(uVar4 << 0x14) < 0) {
      uVar1 = uVar1 | 0x1000;
    }
  }
  else {
    uVar1 = 0x10101;
    if ((*(uint *)(param_1 + 0xfc) & 1) != 0) {
      uVar1 = 0x10131;
    }
  }
  if ((uVar5 & uVar1) != 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    iVar2 = card;
    pcVar6 = *(code **)(card + 0x94);
    if (pcVar6 != (code *)0x0) {
      *(undefined4 *)(param_1 + 0x164) = 0;
      (*pcVar6)(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),param_1 + 200,param_2);
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | *(uint *)(param_1 + 0x164) | param_2
      ;
      if ((param_2 & *(uint *)(param_1 + 0x164)) != 0) {
        if (*(char *)(param_1 + 0x404) == '\0') {
          if ((*(uint *)(param_1 + 0xf0) & 0x1230) != 0) {
            FUN_0003b470(param_1);
          }
          iVar2 = dfb_gfxcard_lock(0);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 0x408) = 0;
            *(undefined1 *)(param_1 + 0x404) = 1;
          }
        }
        goto LAB_0003b798;
      }
    }
    if (*(char *)(param_1 + 0x404) != '\0') {
      FUN_0003b650(param_1);
    }
  }
LAB_0003b798:
  iVar2 = FUN_0003b4f0(param_1,param_2);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x404) == '\0') {
      return iVar2;
    }
    FUN_0003b650(param_1);
    iVar2 = FUN_0003b4f0(param_1,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x400) = 0;
  if (*(char *)(param_1 + 0x404) == '\0') {
    if (((param_2 & *(uint *)(param_1 + 0x408)) == 0) || (iVar2 = 0, *(int *)(param_1 + 0x40c) != 0)
       ) {
      iVar2 = gAcquire2(param_1 + 200,param_2);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x408) = param_2;
        *(undefined4 *)(param_1 + 0x40c) = 0;
        return 0;
      }
      iVar2 = 0x192fa3ad;
    }
  }
  else if (((param_2 & *(uint *)(param_1 + 0x16c)) == 0) ||
          (iVar2 = 0, *(int *)(param_1 + 0xf8) != 0)) {
    (**(code **)(card + 0x98))
              (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),card + 0x68,param_1 + 200,
               param_2);
    iVar2 = 0;
  }
  return iVar2;
}
