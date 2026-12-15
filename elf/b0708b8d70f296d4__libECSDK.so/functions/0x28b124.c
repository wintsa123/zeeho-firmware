// 功能：实现 sbumpc：处理相关业务逻辑；调用 std::wstreambuf::sbumpc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sbumpc
// 地址：0x28b124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sbumpc() */

undefined4 __thiscall std::wstreambuf::sbumpc(wstreambuf *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar3 = *(undefined4 **)(this + 8);
  if (puVar3 < *(undefined4 **)(this + 0xc)) {
    uVar1 = *puVar3;
    *(undefined4 **)(this + 8) = puVar3 + 1;
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x28);
  if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x0028b15e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x24);
  if ((UNRECOVERED_JUMPTABLE == underflow) || (iVar2 = (*UNRECOVERED_JUMPTABLE)(), iVar2 == -1)) {
    return 0xffffffff;
  }
  uVar1 = **(undefined4 **)(this + 8);
  *(undefined4 **)(this + 8) = *(undefined4 **)(this + 8) + 1;
  return uVar1;
}
