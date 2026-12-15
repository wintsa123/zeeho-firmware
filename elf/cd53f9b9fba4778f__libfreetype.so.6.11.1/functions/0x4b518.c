// 功能：实现 FTC_Manager_LookupSize：查询、读取或获取所需数据；调用 FUN_0004b0b8、FUN_0004a9c0，操作全局量 LAB_0004b56e，根据条件分支处理，包含循环遍历。
// 名称：FTC_Manager_LookupSize
// 地址：0x4b518
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_Manager_LookupSize(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *local_1c;

  if (param_3 == (int *)0x0) {
    return 6;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    iVar1 = 0x27;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x8c);
    piVar4 = piVar5;
    if (piVar5 != (int *)0x0) {
      do {
        iVar1 = FUN_0004b0b8(piVar4,param_2);
        if (iVar1 != 0) {
          if ((piVar4 != piVar5) && (piVar5 = *(int **)(param_1 + 0x8c), piVar4 != piVar5)) {
            iVar1 = *piVar4;
            piVar2 = (int *)piVar4[1];
            *piVar2 = iVar1;
            *(int **)(iVar1 + 4) = piVar2;
            puVar3 = (undefined4 *)piVar5[1];
            *puVar3 = piVar4;
            piVar5[1] = (int)piVar4;
            *piVar4 = (int)piVar5;
            piVar4[1] = (int)puVar3;
            *(int **)(param_1 + 0x8c) = piVar4;
          }
          goto LAB_0004b56e;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar5 != piVar4);
    }
    iVar1 = FUN_0004a9c0(param_1 + 0x84,param_2,&local_1c);
    if (iVar1 == 0) {
      piVar4 = local_1c;
LAB_0004b56e:
      iVar1 = 0;
      *param_3 = piVar4[2];
    }
  }
  return iVar1;
}
