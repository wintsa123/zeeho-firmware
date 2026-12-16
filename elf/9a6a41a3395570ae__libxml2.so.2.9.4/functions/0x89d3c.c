// 功能：实现 xmlExpGetLanguage：查询、读取或获取所需数据；调用 FUN_00083030，根据条件分支处理，返回处理结果。
// 名称：xmlExpGetLanguage
// 地址：0x89d3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpGetLanguage(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0 || param_4 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00083030();
  }
  return uVar1;
}
