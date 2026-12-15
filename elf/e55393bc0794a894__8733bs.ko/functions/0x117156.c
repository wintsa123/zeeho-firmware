// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00116fe8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00117156
// 地址：0x117156
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 * FUN_00117156(int param_1,undefined4 param_2,uint param_3)

{
  uint local_14;

  if (decrypt_flag == '\0') {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
              (*(undefined4 *)(param_1 + 0xfc),firmware_array,param_2,param_3 << 2);
    for (local_14 = 0; local_14 < param_3; local_14 = local_14 + 2) {
      FUN_00116fe8(&key,firmware_array + local_14 * 4,0xfffffff0);
    }
    decrypt_flag = '\x01';
  }
  return firmware_array;
}
