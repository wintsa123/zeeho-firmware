// 功能：实现 __gnu_ussubudq3：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_ussubudq3
// 地址：0x420d434c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_ussubudq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (bVar3) {
    iVar1 = param_1 - param_3;
    iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}
