// 功能：实现 halrf_psd_init_query：查询、读取或获取所需数据；调用 halrf_psd、odm_move_memory，根据条件分支处理，读写参数对象字段。
// 名称：halrf_psd_init_query
// 地址：0xf761a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
halrf_psd_init_query
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x728) = param_3;
  *(undefined4 *)(param_1 + 0x72c) = param_4;
  *(undefined4 *)(param_1 + 0x730) = param_5;
  *(undefined4 *)(param_1 + 0x734) = param_6;
  if (*(int *)(param_1 + 0xb3c) == 0) {
    *(undefined4 *)(param_1 + 0xb3c) = 1;
    halrf_psd(param_1);
    odm_move_memory(param_1,param_2,param_1 + 0x73c,0x400,param_6);
    *(undefined4 *)(param_1 + 0xb3c) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
