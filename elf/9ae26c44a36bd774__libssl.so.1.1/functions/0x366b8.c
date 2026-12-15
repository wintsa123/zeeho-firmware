// 功能：将调用转交给 OBJ_bsearch_。
// 名称：FUN_000366b8
// 地址：0x366b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000366b8(void *param_1,void *param_2,int param_3)

{
  OBJ_bsearch_(param_1,param_2,param_3,0x40,(cmp *)&LAB_00034968_1);
  return;
}
