// 功能：实现 totalorderf64：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：totalorderf64
// 地址：0x41f2e1e8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 totalorderf64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1;
  uVar3 = param_4 ^ (uint)((int)param_4 >> 0x1f) >> 1;
  if ((int)uVar2 < (int)uVar3) {
    uVar1 = 1;
  }
  else {
    param_3 = (int)param_4 >> 0x1f ^ param_3;
    param_1 = (int)param_2 >> 0x1f ^ param_1;
    bVar4 = param_1 == param_3;
    if (param_1 <= param_3) {
      bVar4 = uVar2 == uVar3;
    }
    if (bVar4) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
