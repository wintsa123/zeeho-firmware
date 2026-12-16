// 功能：实现 stossc：处理相关业务逻辑；调用 std::wstreambuf::stossc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stossc
// 地址：0x28b2fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::stossc() */

void __thiscall std::wstreambuf::stossc(wstreambuf *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(uint *)(this + 8) < *(uint *)(this + 0xc)) {
    *(uint *)(this + 8) = *(uint *)(this + 8) + 4;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x28);
    if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x0028b340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x24);
    if ((UNRECOVERED_JUMPTABLE != underflow) && (iVar1 = (*UNRECOVERED_JUMPTABLE)(), iVar1 != -1)) {
      *(int *)(this + 8) = *(int *)(this + 8) + 4;
      return;
    }
  }
  return;
}
