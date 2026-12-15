// 功能：实现 xmlUTF8Strsize：处理相关业务逻辑；调用 FUN_0008155c，根据条件分支处理，返回处理结果。
// 名称：xmlUTF8Strsize
// 地址：0x81d1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUTF8Strsize(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_2;
  }
  if ((param_1 != 0 && param_2 != 0) && -1 < iVar1) {
    uVar2 = FUN_0008155c();
    return uVar2;
  }
  return 0;
}
