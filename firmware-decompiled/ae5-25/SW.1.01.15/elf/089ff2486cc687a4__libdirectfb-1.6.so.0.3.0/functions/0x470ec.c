// 功能：实现 dfb_font_manager_init：初始化、分配或创建对象并建立所需关联；调用 direct_map_create、direct_util_recursive_pthread_mutex_init，操作全局量 LAB_000470d4_1、LAB_00047084_1，根据条件分支处理，读写参数对象字段。
// 名称：dfb_font_manager_init
// 地址：0x470ec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_manager_init(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(dfb_config + 0x678);
  iVar1 = direct_map_create(0xb,&LAB_000470d4_1,&LAB_00047084_1,0,param_1 + 0x20);
  if (iVar1 == 0) {
    direct_util_recursive_pthread_mutex_init(param_1 + 8);
  }
  return iVar1;
}
