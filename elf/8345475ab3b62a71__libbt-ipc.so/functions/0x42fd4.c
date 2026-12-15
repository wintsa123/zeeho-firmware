// 功能：分配 cJSON 根节点并解析输入文本，可选要求末尾无多余字符，失败时释放节点并返回空。
// 名称：cJSON_ParseWithOpts
// 地址：0x42fd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 * cJSON_ParseWithOpts(byte *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;

  puVar3 = (undefined4 *)(*DAT_000d7644)(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    DAT_00125f28 = (byte *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar3 = 0;
    puVar3[1] = uVar2;
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_00125f28 = (byte *)0x0;
    puVar3[4] = 0;
    puVar3[5] = uVar2;
    puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5 = puVar3 + 8;
    *puVar5 = 0;
    puVar3[9] = uVar2;
    if (param_1 != (byte *)0x0) {
      bVar1 = *param_1;
      while (puVar5 = (undefined4 *)(bVar1 - 1), puVar5 < (undefined4 *)0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
    }
    pbVar4 = (byte *)FUN_00042c7c(puVar3,param_1,&DAT_00125f28,puVar5,param_4);
    if (pbVar4 == (byte *)0x0) {
      cJSON_Delete(puVar3);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      if (param_3 != 0) {
        bVar1 = *pbVar4;
        while (bVar1 - 1 < 0x20) {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
        }
        if (bVar1 != 0) {
          cJSON_Delete(puVar3);
          DAT_00125f28 = pbVar4;
          return (undefined4 *)0x0;
        }
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar4;
      }
    }
  }
  return puVar3;
}
