// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d5ae、FUN_0009d5a4、FUN_000c4fd0、FUN_000c3ec8，操作全局量 LAB_0008760c、LAB_00087626，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000875e8
// 地址：0x875e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000875e8(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_2a;
  undefined1 local_29 [5];

  if (*(int *)(param_3 + 8) == 0) {
    uVar1 = FUN_0009d5ae(param_1,*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(param_3 + 8) = uVar1;
  }
  iVar5 = *(int *)(param_3 + 8);
  if (iVar5 == 0) goto LAB_0008760c;
  if (param_4 != 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x40);
    iVar4 = *(int *)(*param_1 + 0x464);
    uVar1 = FUN_0009d5a4(param_1,*(undefined1 *)(param_2 + 0x19));
    if (iVar4 != 0) {
      iVar4 = iVar4 + 0xac;
    }
    iVar4 = FUN_000c4fd0(param_4,uVar6,uVar1,*(undefined1 *)(param_2 + 0x19),
                         *(undefined4 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x20),
                         *(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x138),
                         *(undefined4 *)(param_2 + 0x154),*(undefined4 *)(param_2 + 0x124),
                         *(undefined1 *)(param_2 + 0x140),*(undefined1 *)(param_2 + 0x141),
                         *(undefined1 *)(param_2 + 0x142),*(undefined4 *)(param_2 + 0x134),iVar4);
    if (iVar4 != 0) goto LAB_0008760c;
  }
  iVar4 = *(int *)(param_3 + 0x24);
  if (iVar4 != 0x14) {
    if (iVar4 < 0x15) {
      if (iVar4 == 0) goto LAB_00087626;
    }
    else if (((iVar4 == 0x50) || (iVar4 == 0xa0)) || (iVar4 == 0x28)) {
      uVar2 = *(ushort *)(param_2 + 0x11c) | 2;
      goto LAB_0008762e;
    }
    goto LAB_0008760c;
  }
LAB_00087626:
  uVar2 = *(ushort *)(param_2 + 0x11c) & 0xfffd;
LAB_0008762e:
  *(ushort *)(param_2 + 0x11c) = uVar2;
  if (iVar4 == 0x50) {
    if (*(int *)(param_3 + 0x20) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
LAB_00087646:
    *(undefined1 *)(param_2 + 0x140) = uVar3;
    *(char *)(param_2 + 0x19) = (char)iVar5;
    uVar1 = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_2 + 0x138) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_3 + 0x10);
    FUN_000c3ec8(uVar1,&local_2a);
    FUN_000c3ec8(*(undefined4 *)(param_3 + 0x20),local_29);
    uVar1 = 0;
    *(undefined1 *)(param_2 + 0x141) = local_2a;
    *(undefined1 *)(param_2 + 0x142) = local_29[0];
  }
  else {
    if (iVar4 < 0x51) {
      if (((iVar4 == 0x14) || (iVar4 == 0x28)) || (iVar4 == 0)) {
        uVar3 = 0;
        goto LAB_00087646;
      }
    }
    else if (iVar4 == 0xa0) {
      uVar3 = 2;
      goto LAB_00087646;
    }
LAB_0008760c:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
