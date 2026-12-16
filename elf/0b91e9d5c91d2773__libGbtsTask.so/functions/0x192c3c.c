// 功能：实现 CsrBtSdUtilDLFindOldest：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilDLFindOldest
// 地址：0x192c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00192ca0) */

void CsrBtSdUtilDLFindOldest(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    uVar4 = 0xffffffff;
    do {
      while (puVar1 = (uint *)(piVar3 + 0xb), *puVar1 < uVar4) {
        if (param_2 != 0) {
          if ((short)piVar3[0x35] != 0) {
            iVar5 = piVar3[0x31];
            goto joined_r0x00192c5e;
          }
          break;
        }
        if ((short)piVar3[0x35] != 0) break;
        iVar5 = piVar3[0x31];
joined_r0x00192c5e:
        if (iVar5 != 0) break;
        puVar2 = (uint *)(piVar3 + 6);
        piVar3 = (int *)*piVar3;
        if ((*puVar2 & 2) == 0) {
          uVar4 = *puVar1;
        }
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}
