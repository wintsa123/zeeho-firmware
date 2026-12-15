// 功能：实现 sbumpc：处理相关业务逻辑；调用 std::streambuf::sbumpc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sbumpc
// 地址：0x28ac08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::sbumpc() */

uint __thiscall std::streambuf::sbumpc(streambuf *this)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;

  pbVar4 = *(byte **)(this + 8);
  if (pbVar4 < *(byte **)(this + 0xc)) {
    bVar1 = *pbVar4;
    *(byte **)(this + 8) = pbVar4 + 1;
    return (uint)bVar1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x28);
  if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x0028ac42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x24);
  if ((UNRECOVERED_JUMPTABLE == underflow) || (iVar3 = (*UNRECOVERED_JUMPTABLE)(), iVar3 == -1)) {
    return 0xffffffff;
  }
  bVar1 = **(byte **)(this + 8);
  *(byte **)(this + 8) = *(byte **)(this + 8) + 1;
  return (uint)bVar1;
}
