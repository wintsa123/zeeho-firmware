// 功能：实现 fusion_hash_create：初始化、分配或创建对象并建立所需关联；调用 fusion_shcalloc、fusion_shfree，根据条件分支处理，读写参数对象字段。
// 名称：fusion_hash_create
// 地址：0x161c4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_hash_create(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0 || param_5 == (int *)0x0) {
    return 0x192fa3ab;
  }
  if (param_4 < 0xb) {
    param_4 = 0xb;
  }
  iVar1 = fusion_shcalloc(param_1,1,0x24);
  if (iVar1 == 0) {
    return 0x192fa3b3;
  }
  *(undefined1 *)(iVar1 + 4) = 0;
  *(int *)(iVar1 + 0x1c) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(int *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  iVar2 = fusion_shcalloc(param_1,param_4,4);
  *(int *)(iVar1 + 0x18) = iVar2;
  if (iVar2 == 0) {
    fusion_shfree(param_1,iVar1);
    return 0x192fa3b3;
  }
  *param_5 = iVar1;
  return 0;
}
