// 功能：实现 rtw_dequeue_xframe：处理相关业务逻辑；调用 rtw_end_of_queue_search、_rtw_queue_empty、__local_bh_enable_ip，操作全局量 LAB_00057c0e，根据条件分支处理，包含循环遍历。
// 名称：rtw_dequeue_xframe
// 地址：0x57b44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_dequeue_xframe(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [4];
  int local_3c;
  uint local_38 [5];

  local_3c = param_3 + -1;
  local_38[0] = 0;
  local_38[1] = 1;
  local_38[2] = 2;
  local_38[3] = 3;
  if (*(char *)(*(int *)(param_1 + 0x60) + 0x2e82) == '\x01') {
    local_38[0] = (uint)*(byte *)(param_1 + 0x8d);
    local_38[1] = (uint)*(byte *)(param_1 + 0x8e);
    local_38[2] = (uint)*(byte *)(param_1 + 0x8f);
    local_38[3] = (uint)*(byte *)(param_1 + 0x90);
  }
  *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
  if (local_3c < 1) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar7 = 0;
    puVar6 = local_38;
    do {
      iVar8 = param_2 + *puVar6 * 8;
      puVar5 = *(undefined4 **)(param_2 + *puVar6 * 8);
      piVar4 = (int *)*puVar5;
      while (iVar1 = rtw_end_of_queue_search(puVar5,piVar4), iVar1 == 0) {
        piVar3 = (int *)piVar4[2];
        iVar1 = rtw_end_of_queue_search(piVar4 + 2,piVar3);
        if (iVar1 == 0) {
          piVar2 = (int *)piVar3[1];
          iVar1 = *piVar3;
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          piVar4[4] = piVar4[4] + -1;
          if (piVar3 != (int *)0x0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
            iVar7 = _rtw_queue_empty(piVar4 + 2);
            if (iVar7 != 0) {
              piVar2 = (int *)piVar4[1];
              iVar7 = *piVar4;
              *(int **)(iVar7 + 4) = piVar2;
              *piVar2 = iVar7;
              *piVar4 = (int)piVar4;
              piVar4[1] = (int)piVar4;
            }
            goto LAB_00057c0e;
          }
        }
        piVar4 = (int *)*piVar4;
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar7 < local_3c);
    piVar3 = (int *)0x0;
  }
LAB_00057c0e:
  __local_bh_enable_ip(0x57c0e,0x200);
  return piVar3;
}
