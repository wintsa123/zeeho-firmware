// 功能：实现 halrf_psd_init_query：查询、读取或获取所需数据；调用 halrf_psd、odm_move_memory，根据条件分支处理，读写参数对象字段。
// 名称：halrf_psd_init_query
// 地址：0xfd5ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
halrf_psd_init_query
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x27d8) = param_3;
  *(undefined4 *)(param_1 + 0x27dc) = param_4;
  *(undefined4 *)(param_1 + 0x27e0) = param_5;
  *(undefined4 *)(param_1 + 0x27e4) = param_6;
  if (*(int *)(param_1 + 0x2bec) == 0) {
    *(undefined4 *)(param_1 + 0x2bec) = 1;
    halrf_psd(param_1);
    odm_move_memory(param_1,param_2,param_1 + 0x27ec,0x400,param_6);
    *(undefined4 *)(param_1 + 0x2bec) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
