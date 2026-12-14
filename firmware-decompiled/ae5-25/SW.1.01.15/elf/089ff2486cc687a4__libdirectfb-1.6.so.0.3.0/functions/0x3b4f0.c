// 功能：内部函数：作为内部辅助例程执行数据处理；调用 Core_PushIdentity、dfb_surface_unlock_buffer、dfb_surface_lock_buffer、Core_PopIdentity、FUN_0003b470，操作全局量 LAB_0003b54c、LAB_0003b56e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b4f0
// 地址：0x3b4f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0003b4f0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((param_2 & 0xffff0000) == 0) {
    if ((*(uint *)(param_1 + 0xfc) & 3) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
    }
  }
  else if ((*(uint *)(param_1 + 0x100) & 0x13) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  if (*(char *)(param_1 + 0x404) == '\0') {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  Core_PushIdentity();
  uVar2 = *(uint *)(param_1 + 0xf0);
  if ((int)(uVar2 << 0x13) < 0) {
    if (*(int *)(*(int *)(param_1 + 0x198) + 200) != *(int *)(param_1 + 300)) {
      dfb_surface_unlock_buffer(*(int *)(param_1 + 300),param_1 + 0x18c);
      goto LAB_0003b54c;
    }
LAB_0003b56e:
    if ((param_2 & 0xffff0000) != 0) {
      if ((int)(uVar2 << 0x1b) < 0) {
        if (*(int *)(*(int *)(param_1 + 0x1c0) + 200) != *(int *)(param_1 + 0x130)) {
          dfb_surface_unlock_buffer(*(int *)(param_1 + 0x130),param_1 + 0x1b4);
          goto LAB_0003b5a2;
        }
      }
      else {
LAB_0003b5a2:
        iVar1 = dfb_surface_lock_buffer
                          (*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x17c),uVar3,1
                           ,param_1 + 0x1b4);
        if (iVar1 != 0) goto LAB_0003b5b8;
        uVar2 = *(uint *)(param_1 + 0xf0) | 0x10;
        *(uint *)(param_1 + 0xf0) = uVar2;
      }
      if ((*(uint *)(param_1 + 0x100) & 0x300000) != 0) {
        if ((int)(uVar2 << 0x1a) < 0) {
          if (*(int *)(*(int *)(param_1 + 0x220) + 200) == *(int *)(param_1 + 0x210))
          goto LAB_0003b570;
          dfb_surface_unlock_buffer(*(int *)(param_1 + 0x210),param_1 + 0x214);
        }
        iVar1 = dfb_surface_lock_buffer
                          (*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0x17c),uVar3,1
                           ,param_1 + 0x214);
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 0x20;
          Core_PopIdentity();
          return 0;
        }
        goto LAB_0003b5b8;
      }
    }
LAB_0003b570:
    Core_PopIdentity();
    iVar1 = 0;
  }
  else {
LAB_0003b54c:
    iVar1 = dfb_surface_lock_buffer
                      (*(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x184),uVar3,uVar4,
                       param_1 + 0x18c);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(param_1 + 0xf0) | 0x1000;
      *(uint *)(param_1 + 0xf0) = uVar2;
      goto LAB_0003b56e;
    }
LAB_0003b5b8:
    Core_PopIdentity();
    if ((*(uint *)(param_1 + 0xf0) & 0x1230) != 0) {
      FUN_0003b470(param_1);
      return iVar1;
    }
  }
  return iVar1;
}
