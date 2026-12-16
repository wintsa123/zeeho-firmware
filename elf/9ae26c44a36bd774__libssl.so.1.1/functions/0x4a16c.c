// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new、FUN_00042048、d2i_X509_NAME、OPENSSL_sk_push、OPENSSL_sk_pop_free，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00047e2c_1，根据条件分支处理。
// 名称：FUN_0004a16c
// 地址：0x4a16c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a16c(int param_1,int *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  X509_NAME *a;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *local_24;

  iVar3 = OPENSSL_sk_new(&LAB_00047e2c_1);
  if (iVar3 == 0) {
    FUN_00042048(param_1,0x50,0x21d,0x41,"ssl/statem/statem_lib.c",0x8a3);
    a = (X509_NAME *)0x0;
  }
  else {
    if (1 < (uint)param_2[1]) {
      uVar6 = param_2[1] - 2;
      uVar1 = *(ushort *)*param_2;
      uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if (uVar8 <= uVar6) {
        puVar10 = (ushort *)*param_2 + 1;
        param_2[1] = uVar6 - uVar8;
        *param_2 = (int)puVar10 + uVar8;
        if (uVar8 != 0) {
          puVar2 = local_24;
          do {
            if (uVar8 == 1) {
LAB_0004a1fc:
              uVar5 = 0x8b4;
              local_24 = puVar2;
              goto LAB_0004a212;
            }
            uVar9 = uVar8 - 2;
            local_24 = puVar10 + 1;
            uVar6 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
            puVar10 = (ushort *)((int)local_24 + uVar6);
            uVar8 = uVar9 - uVar6;
            if (uVar9 < uVar6) goto LAB_0004a1fc;
            a = d2i_X509_NAME((X509_NAME **)0x0,(uchar **)&local_24,uVar6);
            if (a == (X509_NAME *)0x0) {
              uVar5 = 0x8bb;
              uVar7 = 0xd;
LAB_0004a284:
              FUN_00042048(param_1,0x32,0x21d,uVar7,"ssl/statem/statem_lib.c",uVar5);
              goto LAB_0004a226;
            }
            if (local_24 != puVar10) {
              uVar5 = 0x8c0;
              uVar7 = 0x83;
              goto LAB_0004a284;
            }
            iVar4 = OPENSSL_sk_push(iVar3,a);
            if (iVar4 == 0) {
              FUN_00042048(param_1,0x50,0x21d,0x41,"ssl/statem/statem_lib.c",0x8c6);
              goto LAB_0004a226;
            }
            puVar2 = local_24;
          } while (uVar8 != 0);
        }
        OPENSSL_sk_pop_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x224),X509_NAME_free);
        *(int *)(*(int *)(param_1 + 0x7c) + 0x224) = iVar3;
        return 1;
      }
    }
    uVar5 = 0x8a9;
LAB_0004a212:
    a = (X509_NAME *)0x0;
    FUN_00042048(param_1,0x32,0x21d,0x9f,"ssl/statem/statem_lib.c",uVar5);
  }
LAB_0004a226:
  OPENSSL_sk_pop_free(iVar3,X509_NAME_free);
  X509_NAME_free(a);
  return 0;
}
