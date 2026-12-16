// 功能：实现 fusion_shm_pool_allocate：初始化、分配或创建对象并建立所需关联；调用 direct_malloc、direct_calloc，根据条件分支处理，读写参数对象字段。
// 名称：fusion_shm_pool_allocate
// 地址：0x16ce4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_shm_pool_allocate
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = direct_malloc(param_2);
  }
  else {
    iVar1 = direct_calloc(1);
  }
  if (iVar1 == 0) {
    return 0x192fa3b3;
  }
  *param_5 = iVar1;
  return 0;
}
