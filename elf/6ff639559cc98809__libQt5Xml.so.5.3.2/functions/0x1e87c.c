// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538、FUN_0001e792、operator_new，操作全局量 PTR_FUN_0001f7fe_1_0003c81c，读写参数对象字段。
// 名称：FUN_0001e87c
// 地址：0x1e87c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001e87c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;

  FUN_0001c538();
  *param_1 = &PTR_FUN_0001f7fe_1_0003c81c;
  FUN_0001e792(param_1 + 9,param_1 + 7,param_5,*(undefined4 **)param_4 != &QArrayData::shared_null);
  QString::operator=((QString *)(param_1 + 10),param_4);
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xfe;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  param_1[0xe] = puVar1;
  puVar1[1] = &QHashData::shared_null;
  puVar1[2] = param_1;
  *(undefined2 *)(puVar1 + 3) = 0;
  return param_1;
}
