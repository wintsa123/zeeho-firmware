// 功能：实现 CsrFileWrite：设置、写入或发送数据；调用 write、__errno_location、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrFileWrite
// 地址：0x2920f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileWrite(void *param_1,size_t param_2,int *param_3,size_t *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  sVar2 = write(*param_3,param_1,param_2);
  *param_4 = sVar2;
  if (param_2 == sVar2) {
    uVar3 = 0;
  }
  else {
    piVar4 = __errno_location();
    if (*piVar4 == 9) {
      uVar3 = 5;
    }
    else if (*piVar4 == 0x1c) {
      uVar3 = 7;
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
