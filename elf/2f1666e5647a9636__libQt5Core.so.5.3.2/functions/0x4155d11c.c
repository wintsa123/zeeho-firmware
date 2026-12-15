// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5288、FUN_414d7bbc、FUN_415566b8，读写参数对象字段，返回处理结果。
// 名称：FUN_4155d11c
// 地址：0x4155d11c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4155d11c(undefined4 *param_1)

{
  undefined1 *local_14;

  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = QArrayData::shared_null;
  local_14 = QArrayData::shared_null;
  param_1[3] = QListData::shared_null;
  param_1[7] = 0x1000;
  FUN_414e5288(param_1 + 3,&local_14,QArrayData::shared_null,0x1000,param_1);
  FUN_414d7bbc(&local_14);
  FUN_415566b8(param_1 + 3);
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf0;
  return param_1;
}
