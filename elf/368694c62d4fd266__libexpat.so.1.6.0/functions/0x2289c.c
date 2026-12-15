// 功能：内部函数：作为内部辅助例程执行数据处理；调用 XmlUtf8Encode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002289c
// 地址：0x2289c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_0002289c(int param_1,undefined4 *param_2,byte *param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_2c [8];

  pbVar3 = (byte *)*param_2;
  if (param_3 != pbVar3) {
    do {
      uVar1 = (uint)*(byte *)(param_1 + (*pbVar3 + 0xde) * 4);
      if (uVar1 == 0) {
        uVar2 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174));
        uVar1 = XmlUtf8Encode(uVar2,auStack_2c);
        if (param_5 - *param_4 < (int)uVar1) {
          return;
        }
        *param_2 = (byte *)*param_2 + (*(byte *)((uint)*(byte *)*param_2 + param_1 + 0x4c) - 3);
        puVar6 = auStack_2c;
      }
      else {
        if (param_5 - *param_4 < (int)uVar1) {
          return;
        }
        puVar6 = (undefined1 *)(param_1 + (*pbVar3 + 0xde) * 4 + 1);
        *param_2 = pbVar3 + 1;
      }
      puVar4 = puVar6;
      do {
        puVar7 = (undefined1 *)*param_4;
        *param_4 = (int)(puVar7 + 1);
        puVar5 = puVar4 + 1;
        *puVar7 = *puVar4;
        puVar4 = puVar5;
      } while (puVar5 != puVar6 + uVar1);
      pbVar3 = (byte *)*param_2;
    } while (pbVar3 != param_3);
  }
  return;
}
