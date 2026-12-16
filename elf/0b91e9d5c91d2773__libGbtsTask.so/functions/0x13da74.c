// 功能：实现 CsrBtDiskstat：处理相关业务逻辑；调用 CsrBtFopen、CsrBtFseek、CsrBtFtell、CsrBtFclose、__stack_chk_fail，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtDiskstat
// 地址：0x13da74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDiskstat(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtFopen(param_1,"rb");
  if (((iVar2 == 0) || (iVar3 = CsrBtFseek(iVar2,0,2), iVar3 != 0)) ||
     (iVar3 = CsrBtFtell(iVar2), iVar3 < 0)) {
    uVar4 = 0xffffffff;
    CsrBtFclose(iVar2);
  }
  else {
    *param_2 = iVar3;
    CsrBtFclose(iVar2);
    uVar4 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
