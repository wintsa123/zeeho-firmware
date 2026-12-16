// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015ed1c、__stack_chk_fail，操作全局量 LAB_0015f5fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015f5c8
// 地址：0x15f5c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015f5c8(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar3 = __stack_chk_guard;
  if (param_2 == 0x30) {
    cVar2 = *(char *)(param_1 + 0xc);
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 0xe;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
  }
  else {
    if (param_2 == 0x4d) {
      uVar4 = 0;
      if (*(char *)(param_1 + 0xcf) != -1) {
        *(undefined1 *)(param_1 + 0xcf) = 4;
      }
      *(undefined1 *)(param_1 + 0xd0) = 4;
      goto LAB_0015f5fa;
    }
    if (*(int *)(*(int *)(param_1 + 0xc0) + 0x14) == 0) {
      cVar2 = *(char *)(param_1 + 0xc);
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xd;
      *(undefined1 *)(param_1 + 0xb1) = 6;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
    }
    else {
      if (param_2 == 0x10 && param_3 == 0) {
        uVar5 = (uint)*(ushort *)(param_1 + 0x38) -
                (uint)(ushort)(*(short *)(param_1 + 0x3a) + 0x2e);
        if ((*(ushort *)(param_1 + 0x38) < 0xff01) || ((int)uVar5 < 0xff01)) {
          uVar5 = uVar5 & 0xffff;
        }
        else {
          uVar5 = 0xff00;
        }
        uVar1 = *(undefined1 *)(param_1 + 0xe);
        *(undefined1 *)(param_1 + 0xe) = 0x13;
        *(undefined1 *)(param_1 + 0xf) = uVar1;
        (**(code **)(*(int *)(param_1 + 0xc0) + 0x14))(*(undefined4 *)(param_1 + 4),uVar5);
        uVar4 = 1;
        goto LAB_0015f5fa;
      }
      cVar2 = *(char *)(param_1 + 0xc);
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xd;
      *(undefined1 *)(param_1 + 0xb1) = 5;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
    }
  }
  if (cVar2 == '\0') {
    FUN_0015ed1c(param_1,param_3);
    uVar4 = 1;
  }
  else {
    *(char *)(param_1 + 0xd) = (char)param_3;
    uVar4 = 1;
  }
LAB_0015f5fa:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
