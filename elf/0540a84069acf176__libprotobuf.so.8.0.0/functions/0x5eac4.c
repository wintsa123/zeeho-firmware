// 功能：实现 UTF8GenericScan：解析输入并执行相应处理流程；调用 google::protobuf::internal::UTF8GenericScan，操作全局量 LAB_0005eb58、LAB_0005ebe6，根据条件分支处理，包含循环遍历。
// 名称：UTF8GenericScan
// 地址：0x5eac4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UTF8GenericScan(google::protobuf::internal::UTF8StateMachineObj
   const*, char const*, int, int*) */

uint google::protobuf::internal::UTF8GenericScan
               (UTF8StateMachineObj *param_1,char *param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  *param_4 = 0;
  if (param_3 == 0) {
    return 0xf1;
  }
  pbVar3 = (byte *)(param_2 + param_3);
  iVar7 = *(int *)param_1 + *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x2c);
  pbVar5 = (byte *)param_2;
  do {
    if (((uint)pbVar5 & 7) != 0) {
      if (pbVar5 < pbVar3) {
        while (pbVar1 = pbVar5 + 1, *(char *)(iVar6 + (uint)*pbVar5) == '\0') {
          if (((uint)pbVar1 & 7) == 0) {
            goto LAB_0005eb58;
          }
          pbVar5 = pbVar1;
          if (pbVar3 == pbVar1) goto LAB_0005ebe6;
        }
        goto LAB_0005eb22;
      }
LAB_0005ebe6:
      uVar9 = 0;
LAB_0005ebec:
      if (*(uint *)(param_1 + 4) <= uVar9) goto LAB_0005ec06;
      uVar2 = 0xf1;
      break;
    }
    pbVar1 = pbVar5;
LAB_0005eb58:
    do {
      do {
        pbVar5 = pbVar1;
        if (pbVar3 + -7 <= pbVar5) goto LAB_0005eb22;
        pbVar1 = pbVar5 + 8;
      } while (((*(int *)pbVar5 - *(int *)(param_1 + 0x18) |
                 *(int *)pbVar5 + *(int *)(param_1 + 0x1c) |
                 *(int *)(pbVar5 + 4) - *(int *)(param_1 + 0x18) |
                *(int *)(pbVar5 + 4) + *(int *)(param_1 + 0x1c)) & 0x80808080U) == 0);
      if (((*(char *)(iVar6 + (uint)*pbVar5) != '\0' || *(char *)(iVar6 + (uint)pbVar5[1]) != '\0')
          || *(char *)(iVar6 + (uint)pbVar5[2]) != '\0') ||
          *(char *)(iVar6 + (uint)pbVar5[3]) != '\0') goto LAB_0005eb22;
    } while (((*(char *)(iVar6 + (uint)pbVar5[4]) == '\0' &&
              *(char *)(iVar6 + (uint)pbVar5[5]) == '\0') &&
             *(char *)(iVar6 + (uint)pbVar5[6]) == '\0') &&
             *(char *)(iVar6 + (uint)pbVar5[7]) == '\0');
    pbVar5 = pbVar5 + 4;
LAB_0005eb22:
    if (pbVar3 <= pbVar5) goto LAB_0005ebe6;
    pbVar1 = pbVar5;
    iVar8 = iVar7;
    while( true ) {
      pbVar4 = pbVar1 + 1;
      uVar2 = (uint)*(byte *)(iVar8 + (uint)*pbVar1);
      uVar9 = uVar2 << (*(uint *)(param_1 + 0x10) & 0xff);
      if (0xef < uVar2) break;
      iVar8 = iVar7 + uVar9;
      pbVar5 = pbVar3;
      pbVar1 = pbVar4;
      if (pbVar3 == pbVar4) goto LAB_0005ebec;
    }
    pbVar5 = pbVar1;
    if (*(uint *)(param_1 + 4) <= (uint)(iVar8 - iVar7)) {
      do {
        pbVar5 = pbVar1 + -1;
        if (pbVar5 <= param_2) break;
        pbVar1 = pbVar5;
      } while ((*pbVar5 & 0xc0) == 0x80);
    }
  } while (uVar2 == 0xfd);
  goto LAB_0005ec0e;
  while ((*pbVar5 & 0xc0) == 0x80) {
LAB_0005ec06:
    pbVar5 = pbVar5 + -1;
    if (pbVar5 <= param_2) break;
  }
  uVar2 = 0xf0;
LAB_0005ec0e:
  *param_4 = (int)pbVar5 - (int)param_2;
  return uVar2;
}
