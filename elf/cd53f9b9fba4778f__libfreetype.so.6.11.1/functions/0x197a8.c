// 功能：实现 FT_Get_Module_Interface：查询、读取或获取所需数据；调用 FT_Get_Module，根据条件分支处理，返回处理结果。
// 名称：FT_Get_Module_Interface
// 地址：0x197a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Module_Interface(void)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FT_Get_Module();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x14);
  }
  return uVar2;
}
