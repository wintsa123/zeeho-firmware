// 功能：实现 debugserver_decode_string：解析输入并执行相应处理流程；调用 malloc、FUN_000225bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：debugserver_decode_string
// 地址：0x22898
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debugserver_decode_string(undefined1 *param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;

  pbVar3 = malloc((param_2 >> 1) + 1);
  puVar4 = param_1 + param_2;
  *param_3 = pbVar3;
  pbVar7 = pbVar3;
  for (puVar6 = param_1; puVar6 < puVar4; puVar6 = puVar6 + 2) {
    cVar1 = FUN_000225bc(*puVar6);
    bVar2 = FUN_000225bc(puVar6[1]);
    *pbVar7 = bVar2 | cVar1 << 4;
    puVar4 = extraout_r1;
    pbVar7 = pbVar7 + 1;
  }
  uVar5 = (uint)(puVar4 + (1 - (int)param_1)) >> 1;
  if (puVar4 < param_1 + -1) {
    uVar5 = 0;
  }
  pbVar3[uVar5] = 0;
  return;
}
