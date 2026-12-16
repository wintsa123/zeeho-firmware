// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000b17a2、FUN_000b180c、FUN_000208a8、memcmp，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB_0002aa22，根据条件分支处理。
// 名称：FUN_0002a8c8
// 地址：0x2a8c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002a8c8(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  undefined4 uVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  void *local_13c;
  void *pvStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [64];
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [136];

  FUN_000204c8(2,"SAE: Derive PWE from PT");
  iVar1 = FUN_000b17a2(*(undefined4 *)(param_1 + 8));
  puVar8 = auStack_ac + iVar1;
  iVar2 = FUN_000b180c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),auStack_ac,puVar8
                      );
  if (iVar2 < 0) {
    return 0;
  }
  FUN_000208a8(2,"SAE: PT.x",auStack_ac,iVar1);
  FUN_000208a8(2,"SAE: PT.y",puVar8,iVar1);
  local_134 = 6;
  uStack_130 = 6;
  iVar2 = memcmp(param_2,param_3,6);
  if (iVar2 < 1) {
    local_13c = param_3;
    pvStack_138 = param_2;
  }
  else {
    local_13c = param_2;
    pvStack_138 = param_3;
  }
  FUN_000204c8(2,"SAE: val = H(0^n, MAX(addrs) || MIN(addrs))");
  __n = FUN_0002a6f0(iVar1);
  memset(auStack_12c,0,__n);
  iVar2 = FUN_0002941a(__n,auStack_12c,__n,2,&local_13c,&local_134,auStack_ec);
  if (iVar2 < 0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0;
    pBVar4 = (BIGNUM *)0x0;
  }
  else {
    FUN_00020888(2,"SAE: val",auStack_ec,__n);
    uVar3 = FUN_000b17d4(*(undefined4 *)(param_1 + 8));
    pBVar4 = BN_new();
    iVar2 = FUN_000b1394(auStack_ec,__n);
    iVar5 = FUN_000b139a(1);
    if (((((pBVar4 != (BIGNUM *)0x0) && (iVar2 != 0)) && (iVar5 != 0)) &&
        ((iVar6 = FUN_000b14e4(uVar3,iVar5,pBVar4), -1 < iVar6 &&
         (iVar6 = FUN_000b142e(iVar2,pBVar4,iVar2), -1 < iVar6)))) &&
       (iVar6 = FUN_000b1416(iVar2,iVar5,iVar2), -1 < iVar6)) {
      FUN_0002955a("SAE: val(reduced to 1..q-1)",iVar2,iVar1);
      iVar6 = FUN_000b1798(*(undefined4 *)(param_1 + 8));
      if (((iVar6 != 0) &&
          (iVar7 = FUN_000b1930(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar2,
                                iVar6), -1 < iVar7)) &&
         (iVar7 = FUN_000b180c(*(undefined4 *)(param_1 + 8),iVar6,auStack_ac,puVar8), -1 < iVar7)) {
        FUN_000208a8(2,"SAE: PWE.x",auStack_ac,iVar1);
        FUN_000208a8(2,"SAE: PWE.y",puVar8,iVar1);
        goto LAB_0002aa22;
      }
      FUN_000b17e6(iVar6,1);
    }
    iVar6 = 0;
  }
LAB_0002aa22:
  FUN_000b13bc(pBVar4,1);
  FUN_000b13bc(iVar2,1);
  FUN_000b13bc(iVar5,0);
  return iVar6;
}
