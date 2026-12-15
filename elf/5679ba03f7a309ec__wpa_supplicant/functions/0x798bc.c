// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00025314、FUN_00024f92、FUN_000204c8、FUN_00078fd8，使用字符串 "WPS: Invalidate previously configured wildcar…"，并访问全局量 DAT_000f17bc，根据条件分支处理。
// 名称：FUN_000798bc
// 地址：0x798bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000798bc(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int param_6)

{
  int *__ptr;
  int iVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;

  __ptr = (int *)FUN_000252ba(0x38);
  if (__ptr != (int *)0x0) {
    if (param_2 != (int *)0x0) {
      __ptr[0xc] = *param_2;
      *(short *)(__ptr + 0xd) = (short)param_2[1];
    }
    if (param_3 == (int *)0x0) {
      __ptr[6] = 1;
    }
    else {
      piVar4 = __ptr + 2;
      piVar2 = param_3;
      do {
        piVar3 = piVar2 + 1;
        *piVar4 = *piVar2;
        piVar4 = piVar4 + 1;
        piVar2 = piVar3;
      } while (piVar3 != param_3 + 4);
    }
    iVar1 = FUN_00025314(param_4,param_5);
    __ptr[7] = iVar1;
    if (iVar1 != 0) {
      __ptr[8] = param_5;
      if (param_6 != 0) {
        __ptr[9] = __ptr[9] | 2;
        FUN_00024f92(__ptr + 10);
        __ptr[10] = __ptr[10] + param_6;
      }
      if (__ptr[6] != 0) {
        for (piVar4 = *(int **)(param_1 + 0x2c); piVar4 != (int *)(param_1 + 0x2c);
            piVar4 = (int *)*piVar4) {
          if ((piVar4[6] == 1) && (-1 < piVar4[9] << 0x1f)) {
            FUN_000204c8(2,"WPS: Invalidate previously configured wildcard PIN");
            FUN_00078fd8(param_1,piVar4);
            break;
          }
        }
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      *__ptr = iVar1;
      __ptr[1] = param_1 + 0x2c;
      *(int **)(iVar1 + 4) = __ptr;
      *(int **)(param_1 + 0x2c) = __ptr;
      FUN_000204c8(2,"WPS: A new PIN configured (timeout=%d)",param_6);
      FUN_00020888(2,"WPS: UUID",param_3,0x10);
      FUN_000208e8(2,"WPS: PIN",param_4,param_5);
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 1;
      if (param_2 == (int *)0x0) {
        param_2 = &DAT_000f17bc;
      }
      FUN_00077ea4(param_1,param_2);
      FUN_00078ed8(param_1,0);
      FUN_000257a0(&LAB_0007981c_1,param_1,0);
      FUN_000256e6(0x78,0,&LAB_0007981c_1,param_1,0);
      return 0;
    }
    free(__ptr);
  }
  return 0xffffffff;
}
