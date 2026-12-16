// 功能：实现 __gnu_fractunshqsi：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_fractunshqsi
// 地址：0x420d7d54
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractunshqsi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (int)param_1;
  if (iVar1 < 0) {
    iVar2 = 0;
    if ((short)(iVar1 << 1) != 0) {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + (iVar1 >> 0x1f);
}
