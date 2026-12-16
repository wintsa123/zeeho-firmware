// 功能：实现 _gfortran_runtime_error_at：输出日志或调试信息；调用 FUN_00023844、strlen、vsnprintf、writev、FUN_000238a0，使用字符串 " Fortran runtime error:"，根据条件分支处理。
// 名称：_gfortran_runtime_error_at
// 地址：0x23ab0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_runtime_error_at(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  iovec local_238;
  char *local_230;
  undefined4 local_22c;
  char *local_228;
  int local_224;
  char *pcStack_220;
  undefined4 local_21c;
  char acStack_218 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00023844();
  local_238.iov_base = param_1;
  local_238.iov_len = strlen(param_1);
  local_230 = "\nFortran runtime error: ";
  local_22c = 0x18;
  iVar1 = vsnprintf(acStack_218,0x200,param_2,&uStack_8);
  if (-1 < iVar1) {
    pcStack_220 = "\n";
    local_21c = 1;
    local_228 = acStack_218;
    local_224 = iVar1;
    writev(2,&local_238,4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000238a0(2);
}
