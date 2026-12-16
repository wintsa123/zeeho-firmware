// 功能：实现 macstr2num：处理相关业务逻辑；调用 key_2char2num，包含循环遍历，读写参数对象字段。
// 名称：macstr2num
// 地址：0x24c4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void macstr2num(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar4 = (undefined1 *)(param_1 + -1);
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 3;
    uVar1 = key_2char2num(*puVar2,puVar2[1]);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + 0x12);
  return;
}
