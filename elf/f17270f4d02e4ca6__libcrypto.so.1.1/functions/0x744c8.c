// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN_000746dc、FUN_000760b8、FUN_00076188、FUN_000762a8，操作全局量 LAB_000745b6、LAB_00074512，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000744c8
// 地址：0x744c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000744f2) */

void FUN_000744c8(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return;
  }
  cVar1 = *param_2;
  iVar5 = *(int *)(param_2 + 0x10);
  if (cVar1 == '\0') {
    if (*(int *)(param_2 + 8) != 0) {
      FUN_000746dc(param_1,*(int *)(param_2 + 8));
      return;
    }
    goto LAB_000745b6;
  }
  if (*param_1 == 0) {
    return;
  }
  if (iVar5 == 0) {
    switch(cVar1) {
    case '\x01':
    case '\x06':
      iVar5 = FUN_000760b8(param_1,0xffffffff,param_2);
      if (iVar5 != 0) {
        return;
      }
LAB_00074512:
      FUN_00076188(param_1,param_2);
      iVar5 = *(int *)(param_2 + 0xc) * 0x14 + *(int *)(param_2 + 8);
      if (0 < *(int *)(param_2 + 0xc)) {
        pcVar4 = (code *)0x0;
LAB_00074530:
        iVar6 = 0;
        do {
          while( true ) {
            iVar5 = iVar5 + -0x14;
            iVar2 = FUN_000762a8(param_1,iVar5,0);
            if (iVar2 == 0) break;
            uVar3 = FUN_000762a0(param_1,iVar2);
            FUN_000746dc(uVar3,iVar2);
            iVar6 = iVar6 + 1;
            if (*(int *)(param_2 + 0xc) <= iVar6) goto joined_r0x00074680;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_2 + 0xc));
joined_r0x00074680:
        if (pcVar4 != (code *)0x0) goto LAB_00074568;
      }
      break;
    case '\x02':
switchD_00074594_caseD_2:
      iVar5 = FUN_000760a0(param_1,param_2);
      if ((-1 < iVar5) && (iVar5 < *(int *)(param_2 + 0xc))) {
        iVar5 = iVar5 * 0x14 + *(int *)(param_2 + 8);
        uVar3 = FUN_000762a0(param_1,iVar5);
        FUN_000746dc(uVar3,iVar5);
      }
      goto joined_r0x000746b2;
    default:
      goto switchD_000744fa_caseD_3;
    case '\x05':
      goto switchD_000744fa_caseD_5;
    }
LAB_00074572:
    if (param_3 == 0) {
      CRYPTO_free((void *)*param_1);
      *param_1 = 0;
    }
  }
  else {
    pcVar4 = *(code **)(iVar5 + 0x10);
    switch(cVar1) {
    case '\x01':
    case '\x06':
      iVar5 = FUN_000760b8(param_1,0xffffffff,param_2);
      if (iVar5 != 0) {
        return;
      }
      if (pcVar4 == (code *)0x0) goto LAB_00074512;
      iVar5 = (*pcVar4)(2,param_1,param_2,0);
      if (iVar5 == 2) {
        return;
      }
      FUN_00076188(param_1,param_2);
      iVar5 = *(int *)(param_2 + 0xc) * 0x14 + *(int *)(param_2 + 8);
      if (0 < *(int *)(param_2 + 0xc)) goto LAB_00074530;
LAB_00074568:
      (*pcVar4)(3,param_1,param_2,0);
      goto LAB_00074572;
    case '\x02':
      if (pcVar4 == (code *)0x0) goto switchD_00074594_caseD_2;
      iVar5 = (*pcVar4)(2,param_1,param_2,0);
      if (iVar5 == 2) {
        return;
      }
      iVar5 = FUN_000760a0(param_1,param_2);
      if ((-1 < iVar5) && (iVar5 < *(int *)(param_2 + 0xc))) {
        iVar5 = iVar5 * 0x14 + *(int *)(param_2 + 8);
        uVar3 = FUN_000762a0(param_1,iVar5);
        FUN_000746dc(uVar3,iVar5);
      }
      (*pcVar4)(3,param_1,param_2,0);
joined_r0x000746b2:
      if (param_3 == 0) {
        CRYPTO_free((void *)*param_1);
        *param_1 = 0;
      }
      break;
    case '\x04':
      if (*(code **)(iVar5 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0007466e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar5 + 8))();
        return;
      }
      break;
    case '\x05':
switchD_000744fa_caseD_5:
LAB_000745b6:
      FUN_000743ec(param_1,param_2,param_3);
      return;
    }
  }
switchD_000744fa_caseD_3:
  return;
}
