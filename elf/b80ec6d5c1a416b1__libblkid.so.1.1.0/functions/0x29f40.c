// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getuid、geteuid、getgid、getegid、prctl，根据条件分支处理，返回处理结果。
// 名称：FUN_00029f40
// 地址：0x29f40
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029f40(undefined4 param_1)

{
  undefined4 uVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  __gid_t _Var4;
  int iVar5;

  _Var2 = getuid();
  if ((_Var2 == 0) && (_Var2 = geteuid(), _Var2 == 0)) {
    _Var3 = getgid();
    _Var4 = getegid();
    if ((_Var3 == _Var4) && (iVar5 = prctl(3,0,0,0,0), iVar5 != 0)) {
      uVar1 = secure_getenv(param_1);
      return uVar1;
    }
  }
  return 0;
}
