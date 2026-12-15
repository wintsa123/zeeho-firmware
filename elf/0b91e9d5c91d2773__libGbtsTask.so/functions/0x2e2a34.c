// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrPmemFree、CsrPmemAlloc、memset、memcpy，操作全局量 LAB_002e2ace、LAB_002e2a9e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002e2a34
// 地址：0x2e2a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e2a34(undefined4 *param_1,char *param_2,undefined4 *param_3,char *param_4,byte *param_5,
                 ushort param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  if (param_6 == 0) {
LAB_002e2ace:
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar4 = 0;
LAB_002e2a9e:
  bVar1 = param_5[1];
  if (bVar1 == 0x10) {
    CsrPmemFree(*param_1);
    pvVar3 = (void *)CsrPmemAlloc(*param_5 - 1);
    pvVar3 = memset(pvVar3,0,*param_5 - 1);
    *param_1 = pvVar3;
    memcpy(pvVar3,param_5 + 2,*param_5 - 1);
    *param_2 = *param_5 - 1;
    bVar1 = param_5[1];
  }
  else {
    if (0x10 < bVar1) {
      if (bVar1 != 0x16) {
        if (bVar1 < 0x17) {
          if (bVar1 == 0x12) {
            if ((int)((uint)*param_7 << 0x1a) < 0) goto LAB_002e2a90;
            *param_7 = *param_7 | 0x20;
            memcpy(param_7 + 0x5d,param_5 + 2,*param_5 - 1);
            bVar1 = param_5[1];
          }
          else if (bVar1 < 0x12) {
            CsrPmemFree(*param_3);
            pvVar3 = (void *)CsrPmemAlloc(*param_5 - 1);
            pvVar3 = memset(pvVar3,0,*param_5 - 1);
            *param_3 = pvVar3;
            memcpy(pvVar3,param_5 + 2,*param_5 - 1);
            *param_4 = *param_5 - 1;
            bVar1 = param_5[1];
          }
          else if (bVar1 == 0x14) {
            FUN_002e2540(param_7 + 0x2c,param_7 + 0x30,param_5);
            bVar1 = param_5[1];
          }
          else if (bVar1 == 0x15) {
            if (*(int *)(param_7 + 0x58) != 0) goto LAB_002e2a90;
            pvVar3 = (void *)CsrPmemAlloc(0x1f);
            pvVar3 = memset(pvVar3,0,0x1f);
            *(void **)(param_7 + 0x58) = pvVar3;
            memcpy(pvVar3,param_5 + 2,*param_5 - 1);
            bVar1 = param_5[1];
          }
        }
        else if (bVar1 == 0x18) {
          FUN_002e26a0(param_7 + 0x3c,param_7 + 0x40,param_5);
          bVar1 = param_5[1];
        }
        else if (bVar1 < 0x18) {
          FUN_002e26a0(param_7 + 0x34,param_7 + 0x38,param_5);
          bVar1 = param_5[1];
        }
        else if (bVar1 == 0x19) {
          *param_7 = *param_7 | 2;
          bVar1 = param_5[1];
        }
        else if (bVar1 == 0xff) {
          if (*(int *)(param_7 + 0x4c) != 0) goto LAB_002e2a90;
          pvVar3 = (void *)CsrPmemAlloc(0x1f);
          pvVar3 = memset(pvVar3,0,0x1f);
          *(void **)(param_7 + 0x4c) = pvVar3;
          bVar1 = *param_5;
          param_7[0x50] = bVar1 - 1;
          memcpy(pvVar3,param_5 + 2,(uint)(byte)(bVar1 - 1));
          bVar1 = param_5[1];
        }
        goto joined_r0x002e2cca;
      }
      if (*(int *)(param_7 + 0x44) == 0) {
        pvVar3 = (void *)CsrPmemAlloc(0x1f);
        pvVar3 = memset(pvVar3,0,0x1f);
        *(void **)(param_7 + 0x44) = pvVar3;
        bVar1 = *param_5;
        param_7[0x48] = bVar1 - 1;
        memcpy(pvVar3,param_5 + 2,(uint)(byte)(bVar1 - 1));
        bVar1 = param_5[1];
        goto joined_r0x002e2cca;
      }
      goto LAB_002e2a90;
    }
    if (bVar1 == 6) {
      *param_7 = *param_7 | 0x10;
LAB_002e2b32:
      if (*(int *)(param_7 + 0x54) == 0) {
        pvVar3 = (void *)CsrPmemAlloc(0x1f);
        pvVar3 = memset(pvVar3,0,0x1f);
        *(void **)(param_7 + 0x54) = pvVar3;
        memcpy(pvVar3,param_5 + 2,*param_5 - 1);
        bVar1 = param_5[1];
      }
      else {
        *param_7 = *param_7 | 0x10;
        bVar1 = param_5[1];
      }
    }
    else {
      if (6 < bVar1) {
        if (bVar1 < 10) {
          if (bVar1 < 8) goto LAB_002e2b32;
          *param_7 = *param_7 | 1;
          bVar1 = param_5[1];
        }
        else if (bVar1 == 10) {
          if ((int)((uint)*param_7 << 0x1d) < 0) goto LAB_002e2a90;
          *param_7 = *param_7 | 4;
          param_7[0x5c] = param_5[2];
          bVar1 = param_5[1];
        }
        goto joined_r0x002e2cca;
      }
      if (bVar1 == 2) {
        *param_7 = *param_7 | 8;
      }
      else {
        if (bVar1 < 2) {
          param_7[1] = param_5[2];
          if (param_5[1] != 0) goto LAB_002e2a90;
          goto LAB_002e2ace;
        }
        if (bVar1 != 3) goto joined_r0x002e2cca;
      }
      FUN_002e2540(param_7 + 0x24,param_7 + 0x28,param_5);
      bVar1 = param_5[1];
    }
  }
joined_r0x002e2cca:
  if (bVar1 == 0) goto LAB_002e2ace;
LAB_002e2a90:
  bVar1 = *param_5;
  param_5 = param_5 + bVar1 + 1;
  uVar4 = uVar4 + bVar1 + 1 & 0xffff;
  if (param_6 <= uVar4) goto LAB_002e2ace;
  goto LAB_002e2a9e;
}
