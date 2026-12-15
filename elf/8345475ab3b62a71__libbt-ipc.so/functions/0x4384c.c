// 功能：把参数节点的副本作为引用节点加入 cJSON 数组，复制结构而不复制其内容。
// 名称：cJSON_AddItemReferenceToArray
// 地址：0x4384c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemReferenceToArray(int param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  puVar2 = (undefined8 *)(*DAT_000d7644)(0x28);
  if (puVar2 != (undefined8 *)0x0) {
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 4) = uVar3;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar2 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar2 + 2) = 0;
    *(undefined4 *)((int)puVar2 + 0x14) = uVar3;
    *(undefined4 *)(puVar2 + 3) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar2 + 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)((int)puVar2 + 0x24) = uVar3;
    puVar1 = puVar2;
    puVar6 = param_2;
    do {
      puVar5 = puVar6;
      puVar4 = puVar1;
      puVar6 = puVar5 + 4;
      uVar8 = puVar5[1];
      uVar7 = puVar5[2];
      uVar3 = puVar5[3];
      *(undefined4 *)puVar4 = *puVar5;
      *(undefined4 *)((int)puVar4 + 4) = uVar8;
      *(undefined4 *)(puVar4 + 1) = uVar7;
      *(undefined4 *)((int)puVar4 + 0xc) = uVar3;
      puVar1 = puVar4 + 2;
    } while (puVar6 != param_2 + 8);
    uVar3 = puVar5[5];
    *(undefined4 *)(puVar4 + 2) = *puVar6;
    *(undefined4 *)((int)puVar4 + 0x14) = uVar3;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(uint *)((int)puVar2 + 0xc) = *(uint *)((int)puVar2 + 0xc) | 0x100;
  }
  if (puVar2 != (undefined8 *)0x0) {
    puVar6 = *(undefined4 **)(param_1 + 8);
    if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
      *(undefined8 **)(param_1 + 8) = puVar2;
      return;
    }
    do {
      puVar5 = puVar6;
      puVar6 = (undefined4 *)*puVar5;
    } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
    *puVar5 = puVar2;
    *(undefined4 **)((int)puVar2 + 4) = puVar5;
  }
  return;
}
