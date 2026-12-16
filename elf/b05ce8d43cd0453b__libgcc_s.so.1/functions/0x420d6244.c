// 功能：实现 __gnu_satfractdauha：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdauha
// 地址：0x420d6244
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdauha(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0) {
    return 0;
  }
  iVar2 = param_2 >> 0x17;
  uVar1 = param_1 >> 0x17 | param_2 << 9;
  if ((int)(-(uint)(0xffff < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0xffff < uVar1)))) {
    uVar1 = 0xffff;
  }
  return uVar1;
}
