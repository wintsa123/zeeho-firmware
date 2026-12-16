// 功能：实现 getdate：处理相关业务逻辑；调用 getdate_r，操作全局量 DAT_41e63118，根据条件分支处理，返回处理结果。
// 名称：getdate
// 地址：0x41ddb528
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

tm * getdate(char *__string)

{
  int iVar1;

  iVar1 = getdate_r(__string,(tm *)&DAT_41e63118);
  if (iVar1 == 0) {
    return (tm *)&DAT_41e63118;
  }
  getdate_err = iVar1;
  return (tm *)0x0;
}
