// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001c9310、DAT_001c9311，根据条件分支处理，读写参数对象字段，使用常量 0x36a、0x378、0x370。
// 名称：FUN_001022ea
// 地址：0x1022ea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_001022ea(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x36a) == '\0') {
    return;
  }
  if (_LANCHOR0 != param_2) {
    _LANCHOR0 = (byte)param_2;
    if (param_2 == 0) {
      (**(code **)(param_1 + 0x378))(param_1,0x73,8,0);
      (**(code **)(param_1 + 0x378))(param_1,0x66,0x10,DAT_001c9310);
      (**(code **)(param_1 + 0x378))(param_1,0x67,1,DAT_001c9311);
      (**(code **)(param_1 + 0x378))(param_1,0x42,8,DAT_001c9312);
      (**(code **)(param_1 + 0x378))(param_1,0x65,0x80,DAT_001c9313);
      (**(code **)(param_1 + 0x378))(param_1,0x72,4,DAT_001c9314);
    }
    else {
      (**(code **)(param_1 + 0x378))(param_1,0x73,8,1);
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x66);
      DAT_001c9310 = (undefined1)((uVar2 & 0x1f) >> 4);
      bVar1 = (**(code **)(param_1 + 0x370))(param_1,0x67);
      DAT_001c9311 = bVar1 & 1;
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x42);
      DAT_001c9312 = (undefined1)((uVar2 & 0xf) >> 3);
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x65);
      DAT_001c9313 = (undefined1)(uVar2 >> 7);
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x72);
      DAT_001c9314 = (undefined1)((uVar2 & 7) >> 2);
      (**(code **)(param_1 + 0x378))(param_1,0x66,0x10,0);
      (**(code **)(param_1 + 0x378))(param_1,0x67,1,0);
      (**(code **)(param_1 + 0x378))(param_1,0x42,8,0);
      (**(code **)(param_1 + 0x378))(param_1,0x65,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x72,4,0);
    }
  }
  return;
}
