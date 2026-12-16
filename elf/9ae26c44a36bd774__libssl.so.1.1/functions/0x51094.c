// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、FUN_00050204、FUN_00050844、CRYPTO_malloc、ERR_put_error，使用字符串 "ssl/t1_lib.c"，并访问全局量 LAB_0005111c，根据条件分支处理。
// 名称：FUN_00051094
// 地址：0x51094
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051094(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  int local_2c [2];

  iVar6 = *(int *)(param_1 + 0x404);
  iVar4 = *(int *)(param_1 + 0x7c);
  uVar7 = *(uint *)(iVar6 + 0x10);
  puVar10 = (undefined4 *)(iVar4 + 0x27c);
  CRYPTO_free(*(void **)(iVar6 + 0xe0));
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar7 = uVar7 & 0x30000;
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0xe4) = 0;
  if ((iVar3 == 0) && (*(int *)(iVar6 + 0xd8) != 0)) {
    if (uVar7 != 0) {
      uVar12 = FUN_00050204(param_1,0,local_2c);
      iVar9 = *(int *)(*(int *)(param_1 + 0x7c) + 0x268);
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x270);
      iVar3 = local_2c[0];
      goto LAB_0005111c;
    }
    iVar3 = *(int *)(param_1 + 0x4e8);
    uVar12 = *(undefined4 *)(iVar6 + 0xdc);
    local_2c[0] = *(int *)(iVar6 + 0xd8);
joined_r0x0005110c:
    uVar11 = uVar12;
    if (iVar3 << 9 < 0) {
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x270);
      iVar3 = local_2c[0];
      iVar9 = *(int *)(*(int *)(param_1 + 0x7c) + 0x268);
      goto LAB_0005111c;
    }
  }
  else {
    if (*(int *)(iVar6 + 0xd0) != 0 && uVar7 == 0) {
      iVar3 = *(int *)(param_1 + 0x4e8);
      uVar12 = *(undefined4 *)(iVar6 + 0xd4);
      local_2c[0] = *(int *)(iVar6 + 0xd0);
      goto joined_r0x0005110c;
    }
    uVar12 = FUN_00050204(param_1,0,local_2c);
    uVar11 = uVar12;
    if ((*(uint *)(param_1 + 0x4e8) & 0x400000) != 0 || uVar7 != 0) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x7c) + 0x268);
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x270);
      iVar3 = local_2c[0];
      goto LAB_0005111c;
    }
  }
  uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x270);
  iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0x268);
  iVar9 = local_2c[0];
LAB_0005111c:
  iVar1 = FUN_00050844(param_1,0,iVar3,uVar12,iVar9,uVar11);
  uVar2 = 0;
  pvVar8 = (void *)0x0;
  if (iVar1 != 0) {
    pvVar8 = CRYPTO_malloc(iVar1 << 2,"ssl/t1_lib.c",0x6ab);
    if (pvVar8 == (void *)0x0) {
      ERR_put_error(0x14,0x277,0x41,"ssl/t1_lib.c",0x6ac);
      return 0;
    }
    uVar2 = FUN_00050844(param_1,pvVar8,iVar3,uVar12,iVar9,uVar11);
  }
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(void **)(iVar6 + 0xe0) = pvVar8;
  *(undefined4 *)(iVar6 + 0xe4) = uVar2;
  *puVar10 = 0;
  *(undefined4 *)(iVar4 + 0x280) = uVar12;
  *(undefined4 *)(iVar4 + 0x284) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar4 + 0x288) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar4 + 0x28c) = 0;
  *(undefined4 *)(iVar4 + 0x290) = uVar12;
  *(undefined4 *)(iVar4 + 0x294) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar4 + 0x298) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar4 + 0x298) = 0;
  *(undefined4 *)(iVar4 + 0x29c) = uVar12;
  uVar7 = *(uint *)(iVar6 + 0xe4);
  if (uVar7 == 0) {
    return 1;
  }
  iVar3 = 0;
  do {
    iVar4 = *(int *)((int)pvVar8 + iVar3 * 4);
    iVar9 = *(int *)(iVar4 + 0x14);
    if (*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) {
LAB_00051188:
      if (puVar10[iVar9] != 0) goto LAB_00051162;
      iVar4 = FUN_000316e4(iVar9);
      if (iVar4 == 0) {
        puVar10[iVar9] = 0x102;
      }
      uVar7 = *(uint *)(iVar6 + 0xe4);
      if (uVar7 <= iVar3 + 1U) {
        return 1;
      }
    }
    else {
      iVar5 = **(int **)(param_1 + 4);
      bVar13 = SBORROW4(iVar5,0x10000);
      iVar1 = iVar5 + -0x10000;
      if (iVar5 != 0x10000) {
        bVar13 = SBORROW4(iVar5,0x303);
        iVar1 = iVar5 + -0x303;
      }
      if (((iVar5 == 0x10000 || iVar5 == 0x303) || iVar1 < 0 != bVar13) ||
         (*(int *)(iVar4 + 0x10) != 6)) goto LAB_00051188;
LAB_00051162:
      if (uVar7 <= iVar3 + 1U) {
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    pvVar8 = *(void **)(iVar6 + 0xe0);
  } while( true );
}
