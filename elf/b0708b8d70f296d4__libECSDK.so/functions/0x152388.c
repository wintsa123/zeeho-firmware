// 功能：实现 TruncateUTF8ToLength：检查条件或比较数据并返回判断结果；操作全局量 LAB_001523c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：TruncateUTF8ToLength
// 地址：0x152388
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint TruncateUTF8ToLength(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 <= param_3) {
    return param_2;
  }
  uVar3 = param_3 + 1;
  pbVar2 = (byte *)(param_1 + param_3);
  uVar4 = uVar3;
  if (param_2 <= uVar3) {
    uVar4 = 0xb0;
  }
  bVar1 = *(byte *)(param_1 + param_3);
  if (uVar3 < param_2) {
    uVar4 = (uint)*(byte *)(param_1 + uVar4);
  }
  if (param_3 != 0) {
    do {
      uVar3 = (uint)bVar1;
      if (uVar3 == 0xed) {
        if ((uVar4 & 0xf0) != 0xb0) {
LAB_001523c4:
          uVar4 = param_3 - 1;
          pbVar2 = (byte *)(param_1 + uVar4);
          if (0x20 < *(byte *)(param_1 + uVar4)) {
            return param_3;
          }
          while ((uVar4 != 0 && (pbVar2 = pbVar2 + -1, *pbVar2 < 0x21))) {
            uVar4 = uVar4 - 1;
          }
          return uVar4;
        }
      }
      else if ((uVar3 & 0xc0) != 0x80) goto LAB_001523c4;
      param_3 = param_3 - 1;
      pbVar2 = pbVar2 + -1;
      bVar1 = *pbVar2;
      uVar4 = uVar3;
    } while (param_3 != 0);
  }
  return 0;
}
