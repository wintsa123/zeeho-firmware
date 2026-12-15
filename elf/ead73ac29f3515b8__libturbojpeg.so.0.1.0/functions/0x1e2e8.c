// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001d444_1、LAB_0001cc84_1，读写参数对象字段，使用常量 0x15c。
// 名称：FUN_0001e2e8
// 地址：0x1e2e8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001e2e8(int param_1)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *(undefined8 **)(param_1 + 0x15c) = puVar1;
  *puVar1 = 0x1d37d0001d549;
  puVar1[1] = 0x1cc290001db5d;
  *(undefined1 **)(puVar1 + 2) = &LAB_0001d444_1;
  *(undefined1 **)((int)puVar1 + 0x14) = &LAB_0001cc84_1;
  *(undefined1 **)(puVar1 + 3) = &LAB_0001cbf8_1;
  *(undefined4 *)((int)puVar1 + 0x1c) = 0;
  return;
}
