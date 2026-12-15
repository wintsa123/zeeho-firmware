// 功能：实现 ObexUtilSetPathRequestEx：设置、写入或发送数据；调用 CsrPmemFree、FUN_0015a2bc、FUN_0015c830、FUN_0015c32c、FUN_0015ed1c，操作全局量 LAB_001602e6，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilSetPathRequestEx
// 地址：0x1602a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilSetPathRequestEx
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5,undefined2 param_6,undefined4 *param_7,code *param_8)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = 0;
  if (param_1 == 0) goto LAB_001602e6;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if ((param_8 == (code *)0x0) || (*(char *)(param_1 + 0xe) != '\a')) {
      uVar4 = 1;
      goto LAB_001602e6;
    }
    *(undefined2 *)(param_1 + 0x9a) = param_6;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
    if (param_7 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x9c) = *param_7;
      *param_7 = 0;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
    if (param_5 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = *param_5;
      *param_5 = 0;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
    if (param_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xa4) = *param_4;
      *param_4 = 0;
    }
    FUN_0015a2bc(param_1,7,3,param_3);
    iVar3 = FUN_0015c830(param_1,0);
    if (iVar3 == 0x20) {
      iVar3 = *(int *)(param_1 + 0xc0);
      FUN_0015c32c(param_1);
      *(undefined1 *)(param_1 + 0xbf) = 3;
      *(undefined1 *)(iVar3 + 4) = param_2;
      *(code **)(iVar3 + 0x10) = param_8;
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 8;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      if (*(char *)(param_1 + 0xc) == '\0') {
        FUN_0015ed1c(param_1,0);
        uVar4 = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0xd) = 0;
        uVar4 = 0;
      }
      goto LAB_001602e6;
    }
    FUN_0015d08c(param_1,1);
    (*param_8)(*(undefined4 *)(param_1 + 4),0x4d,0);
  }
  uVar4 = 0;
LAB_001602e6:
  if (param_5 != (undefined4 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
