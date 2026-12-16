// 功能：实现 ENGINE_ctrl：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_THREAD_write_lock、DataMemoryBarrier、CRYPTO_THREAD_unlock、strcmp，使用字符串 "crypto/engine/eng_ctrl.c"，并访问全局量 DAT_001df5b4，按多分支选择处理路径。
// 名称：ENGINE_ctrl
// 地址：0xf9724
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_ctrl(ENGINE *e,int cmd,long i,void *p,f *f)

{
  int *piVar1;
  size_t sVar2;
  uint *puVar3;
  char *pcVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  code *UNRECOVERED_JUMPTABLE;
  int iVar9;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x8e,0x43,"crypto/engine/eng_ctrl.c",0x81);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  DataMemoryBarrier(0x1b);
  iVar9 = *(int *)(e + 0x50);
  DataMemoryBarrier(0x1b);
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  UNRECOVERED_JUMPTABLE = *(code **)(e + 0x38);
  if (iVar9 < 1) {
    ERR_put_error(0x26,0x8e,0x82,"crypto/engine/eng_ctrl.c",0x89);
    return 0;
  }
  if (cmd == 10) {
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0;
    }
    return 1;
  }
  if (7 < cmd - 0xbU) {
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      ERR_put_error(0x26,0x8e,0x78,"crypto/engine/eng_ctrl.c",0xab);
      return 0;
    }
LAB_000f977a:
                    /* WARNING: Could not recover jumptable at 0x000f978e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*UNRECOVERED_JUMPTABLE)(e,cmd,i,p);
    return iVar9;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x26,0x8e,0x78,"crypto/engine/eng_ctrl.c",0x9e);
    return -1;
  }
  if ((*(uint *)(e + 0x4c) & 2) != 0) goto LAB_000f977a;
  if (cmd == 0xb) {
    piVar8 = *(int **)(e + 0x48);
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    if (*piVar8 == 0) {
      return 0;
    }
    if (piVar8[1] == 0) {
      return 0;
    }
    return *piVar8;
  }
  if (cmd == 0x11 || (cmd & 0xfffffffdU) == 0xd) {
    if (p == (void *)0x0) {
      ERR_put_error(0x26,0xac,0x43,"crypto/engine/eng_ctrl.c",0x4f);
      return -1;
    }
    if (cmd == 0xd) {
      piVar8 = *(int **)(e + 0x48);
      if (piVar8 != (int *)0x0) {
        iVar6 = *piVar8;
        iVar9 = 0;
        piVar1 = piVar8;
        while ((iVar6 != 0 && ((char *)piVar1[1] != (char *)0x0))) {
          iVar6 = strcmp((char *)piVar1[1],p);
          if (iVar6 == 0) {
            return piVar8[iVar9 * 4];
          }
          piVar1 = piVar1 + 4;
          iVar6 = *piVar1;
          iVar9 = iVar9 + 1;
        }
      }
      ERR_put_error(0x26,0xac,0x89,"crypto/engine/eng_ctrl.c",0x57);
      return -1;
    }
  }
  puVar5 = *(uint **)(e + 0x48);
  if (puVar5 == (uint *)0x0) {
LAB_000f992a:
    ERR_put_error(0x26,0xac,0x8a,"crypto/engine/eng_ctrl.c",0x62);
    return -1;
  }
  uVar7 = *puVar5;
  iVar9 = 0;
  if (uVar7 != 0) {
    iVar9 = 0;
    puVar3 = puVar5;
    do {
      if (puVar3[1] == 0 || (uint)i <= uVar7) break;
      puVar3 = puVar3 + 4;
      uVar7 = *puVar3;
      iVar9 = iVar9 + 1;
    } while (uVar7 != 0);
  }
  if (i != uVar7) goto LAB_000f992a;
  switch(cmd) {
  case 0xc:
    pcVar4 = (char *)0x0;
    if (((char *)puVar5[iVar9 * 4 + 4] != (char *)0x0) && (puVar5[iVar9 * 4 + 5] != 0)) {
      pcVar4 = (char *)puVar5[iVar9 * 4 + 4];
    }
    break;
  default:
    ERR_put_error(0x26,0xac,0x6e,"crypto/engine/eng_ctrl.c",0x79);
    pcVar4 = (char *)0xffffffff;
    break;
  case 0xe:
    pcVar4 = (char *)puVar5[iVar9 * 4 + 1];
    goto LAB_000f98c0;
  case 0xf:
    pcVar4 = stpcpy(p,(char *)puVar5[iVar9 * 4 + 1]);
    pcVar4 = pcVar4 + -(int)p;
    break;
  case 0x10:
    pcVar4 = (char *)puVar5[iVar9 * 4 + 2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
LAB_000f98c0:
    sVar2 = strlen(pcVar4);
    return sVar2;
  case 0x11:
    pcVar4 = (char *)puVar5[iVar9 * 4 + 2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    pcVar4 = stpcpy(p,pcVar4);
    pcVar4 = pcVar4 + -(int)p;
    break;
  case 0x12:
    pcVar4 = (char *)puVar5[iVar9 * 4 + 3];
  }
  return (int)pcVar4;
}
