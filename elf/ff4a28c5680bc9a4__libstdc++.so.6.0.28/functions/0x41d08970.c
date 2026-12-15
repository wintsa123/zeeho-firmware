// 功能：实现 snextc：处理相关业务逻辑；调用 std::streambuf::snextc，操作全局量 LAB_41d08984，根据条件分支处理，读写参数对象字段。
// 名称：snextc
// 地址：0x41d08970
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::snextc() */

uint __thiscall std::streambuf::snextc(streambuf *this)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar5 = *(byte **)(this + 8);
  pbVar4 = *(byte **)(this + 0xc);
  if (pbVar4 <= pbVar5) {
    pcVar3 = *(code **)(*(int *)this + 0x28);
    if (pcVar3 != uflow) {
      iVar2 = (*pcVar3)();
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      pbVar5 = *(byte **)(this + 8);
      pbVar4 = *(byte **)(this + 0xc);
      goto LAB_41d08984;
    }
    pcVar3 = *(code **)(*(int *)this + 0x24);
    if (pcVar3 == underflow) {
      return 0xffffffff;
    }
    iVar2 = (*pcVar3)();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    pbVar5 = *(byte **)(this + 8);
    pbVar4 = *(byte **)(this + 0xc);
  }
  pbVar5 = pbVar5 + 1;
  *(byte **)(this + 8) = pbVar5;
LAB_41d08984:
  if (pbVar5 < pbVar4) {
    return (uint)*pbVar5;
  }
  if (*(code **)(*(int *)this + 0x24) == underflow) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x41d089ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x24))(this);
  return uVar1;
}
