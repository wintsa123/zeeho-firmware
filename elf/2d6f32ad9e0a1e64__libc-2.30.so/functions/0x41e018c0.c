// 功能：实现 fts64_open：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、calloc、strlen、FUN_41e010e8、FUN_41e01258，操作全局量 LAB_41e01a3c、LAB_41e01ab0，根据条件分支处理，包含循环遍历。
// 名称：fts64_open
// 地址：0x41e018c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * fts64_open(int *param_1,uint param_2,int param_3)

{
  int *__ptr;
  size_t sVar1;
  int iVar2;
  void *__ptr_00;
  void *pvVar3;
  char *pcVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_2c;

  if ((param_2 & 0xffffff00) != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (int *)0x0;
  }
  __ptr = calloc(0x30,1);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  pcVar4 = (char *)*param_1;
  if ((int)(param_2 << 0x1e) < 0) {
    param_2 = param_2 | 4;
  }
  __ptr[10] = param_3;
  __ptr[0xb] = param_2;
  if (pcVar4 == (char *)0x0) {
    uVar5 = 0x1000;
  }
  else {
    uVar5 = 0;
    piVar7 = param_1;
    do {
      sVar1 = strlen(pcVar4);
      piVar7 = piVar7 + 1;
      pcVar4 = (char *)*piVar7;
      if (uVar5 < sVar1) {
        uVar5 = sVar1;
      }
    } while (pcVar4 != (char *)0x0);
    uVar5 = uVar5 + 1;
    if (uVar5 < 0x1000) {
      uVar5 = 0x1000;
    }
  }
  iVar2 = FUN_41e010e8(__ptr + 6,__ptr + 8,uVar5);
  if (iVar2 != 0) goto LAB_41e01a3c;
  __ptr_00 = (void *)0x0;
  if (*param_1 == 0) {
LAB_41e01ab0:
    iVar2 = FUN_41e01258(__ptr[6],__ptr[0xb],&DAT_41e45c00,0);
    *__ptr = iVar2;
    if (iVar2 != 0) {
      pvVar6 = (void *)0x0;
LAB_41e01a0a:
      uVar5 = __ptr[0xb];
      *(void **)(iVar2 + 8) = pvVar6;
      *(undefined2 *)(iVar2 + 0x3e) = 9;
      if ((uVar5 & 4) == 0) {
        iVar2 = open(".",0);
        __ptr[7] = iVar2;
        if (iVar2 < 0) {
          __ptr[0xb] = __ptr[0xb] | 4;
        }
      }
      return __ptr;
    }
LAB_41e01a30:
    free(__ptr_00);
  }
  else {
    __ptr_00 = (void *)FUN_41e01258(__ptr[6],__ptr[0xb],&DAT_41e45c00,0);
    if (__ptr_00 != (void *)0x0) {
      pcVar4 = (char *)*param_1;
      *(undefined2 *)((int)__ptr_00 + 0x3c) = 0xffff;
      if (pcVar4 == (char *)0x0) goto LAB_41e01ab0;
      pvVar6 = (void *)0x0;
      iVar2 = 0;
      do {
        while( true ) {
          iVar8 = iVar2;
          sVar1 = strlen(pcVar4);
          if (sVar1 == 0) {
            iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
            goto LAB_41e01a7a;
          }
          pvVar3 = (void *)FUN_41e01258(__ptr[6],__ptr[0xb],pcVar4,sVar1);
          uVar5 = __ptr[0xb];
          *(int *)((int)pvVar3 + 0x14) = (int)pvVar3 + 0x48;
          *(undefined2 *)((int)pvVar3 + 0x3c) = 0;
          *(void **)((int)pvVar3 + 4) = __ptr_00;
          iVar2 = FUN_41e0113c(uVar5,pvVar3,uVar5 & 1);
          if (iVar2 == 5) {
            *(undefined2 *)((int)pvVar3 + 0x3e) = 1;
          }
          else {
            *(short *)((int)pvVar3 + 0x3e) = (short)iVar2;
          }
          if (param_3 == 0) break;
          *(void **)((int)pvVar3 + 8) = pvVar6;
LAB_41e01970:
          param_1 = param_1 + 1;
          pcVar4 = (char *)*param_1;
          pvVar6 = pvVar3;
          iVar2 = iVar8 + 1;
          if (pcVar4 == (char *)0x0) goto LAB_41e019e2;
        }
        *(undefined4 *)((int)pvVar3 + 8) = 0;
        if (pvVar6 == (void *)0x0) {
          local_2c = pvVar3;
          goto LAB_41e01970;
        }
        *(void **)((int)local_2c + 8) = pvVar3;
        param_1 = param_1 + 1;
        pcVar4 = (char *)*param_1;
        iVar2 = iVar8 + 1;
        local_2c = pvVar3;
      } while (pcVar4 != (char *)0x0);
LAB_41e019e2:
      if (param_3 != 0 && 1 < iVar8 + 1) {
        pvVar6 = (void *)FUN_41e0106c(__ptr,pvVar6,iVar8 + 1);
        iVar2 = FUN_41e01258(__ptr[6],__ptr[0xb],&DAT_41e45c00,0);
        *__ptr = iVar2;
        if (iVar2 == 0) goto LAB_41e01a7a;
        goto LAB_41e01a0a;
      }
      iVar2 = FUN_41e01258(__ptr[6],__ptr[0xb],&DAT_41e45c00,0);
      *__ptr = iVar2;
      pvVar3 = pvVar6;
      if (iVar2 != 0) goto LAB_41e01a0a;
      do {
        pvVar6 = *(void **)((int)pvVar3 + 8);
        free(pvVar3);
LAB_41e01a7a:
        pvVar3 = pvVar6;
      } while (pvVar6 != (void *)0x0);
      goto LAB_41e01a30;
    }
  }
  free((void *)__ptr[6]);
LAB_41e01a3c:
  free(__ptr);
  return (int *)0x0;
}
