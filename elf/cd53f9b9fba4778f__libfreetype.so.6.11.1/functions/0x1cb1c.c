// 功能：实现 FT_New_Memory_Face：初始化、分配或创建对象并建立所需关联；调用 FT_Open_Face，根据条件分支处理。
// 名称：FT_New_Memory_Face
// 地址：0x1cb1c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_New_Memory_Face(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_20;

  if (param_2 == 0) {
    return 6;
  }
  local_30 = 1;
  local_20 = 0;
  local_2c = param_2;
  uStack_28 = param_3;
  uVar1 = FT_Open_Face(param_1,&local_30,param_4,param_5);
  return uVar1;
}
