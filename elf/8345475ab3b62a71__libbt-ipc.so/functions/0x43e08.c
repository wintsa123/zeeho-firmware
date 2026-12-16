// 功能：复制 cJSON 节点树：递归复制类型、值、键名及子节点链表，失败时释放已复制部分。
// 名称：cJSON_Duplicate
// 地址：0x43e08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 * cJSON_Duplicate(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;

  if ((param_1 == 0) || (puVar2 = (undefined4 *)(*DAT_000d7644)(0x28), puVar2 == (undefined4 *)0x0))
  {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar3;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar3;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[8] = 0;
    puVar2[9] = uVar3;
    pcVar11 = *(char **)(param_1 + 0x10);
    uVar9 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
    puVar2[3] = *(uint *)(param_1 + 0xc) & 0xfffffeff;
    puVar2[5] = uVar9;
    puVar2[6] = uVar3;
    puVar2[7] = uVar8;
    if (pcVar11 != (char *)0x0) {
      sVar4 = strlen(pcVar11);
      pvVar5 = (void *)(*DAT_000d7644)(sVar4 + 1);
      if (pvVar5 == (void *)0x0) {
        puVar2[4] = 0;
        cJSON_Delete(puVar2);
        return (undefined4 *)0x0;
      }
      memcpy(pvVar5,pcVar11,sVar4 + 1);
      puVar2[4] = pvVar5;
    }
    pcVar11 = *(char **)(param_1 + 0x20);
    if (pcVar11 != (char *)0x0) {
      sVar4 = strlen(pcVar11);
      pvVar5 = (void *)(*DAT_000d7644)(sVar4 + 1);
      if (pvVar5 == (void *)0x0) {
        puVar2[8] = 0;
        cJSON_Delete(puVar2);
        return (undefined4 *)0x0;
      }
      memcpy(pvVar5,pcVar11,sVar4 + 1);
      puVar2[8] = pvVar5;
    }
    if ((param_2 != 0) && (piVar10 = *(int **)(param_1 + 8), piVar10 != (int *)0x0)) {
      piVar6 = (int *)cJSON_Duplicate(piVar10,1);
      piVar1 = (int *)0x0;
      while( true ) {
        if (piVar6 == (int *)0x0) {
          cJSON_Delete(puVar2);
          return (undefined4 *)0x0;
        }
        if (piVar1 == (int *)0x0) {
          piVar10 = (int *)*piVar10;
          puVar2[2] = piVar6;
        }
        else {
          *piVar1 = (int)piVar6;
          piVar10 = (int *)*piVar10;
          piVar6[1] = (int)piVar1;
        }
        if (piVar10 == (int *)0x0) break;
        piVar7 = (int *)cJSON_Duplicate(piVar10,1);
        piVar1 = piVar6;
        piVar6 = piVar7;
      }
    }
  }
  return puVar2;
}
