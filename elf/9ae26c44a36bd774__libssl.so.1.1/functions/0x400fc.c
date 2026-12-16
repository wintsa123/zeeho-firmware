// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、CRYPTO_memdup、FUN_00042048，使用字符串 "ssl/statem/../packet_locl.h"，并访问全局量 LAB_00040132，根据条件分支处理。
// 名称：FUN_000400fc
// 地址：0x400fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000400fc(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;

  iVar8 = *(int *)(param_1 + 0x7c);
  if ((*(int *)(iVar8 + 0x180) != 0) && (*(int *)(iVar8 + 0x204) != 0)) {
    return 1;
  }
  if (1 < (uint)param_2[1]) {
    uVar1 = *(ushort *)*param_2;
    uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    if (uVar7 == param_2[1] - 2) {
      puVar10 = (ushort *)*param_2 + 1;
      *param_2 = (byte *)((int)puVar10 + uVar7);
      param_2[1] = 0;
      if (1 < uVar7) {
        puVar3 = puVar10;
        uVar6 = uVar7;
        while( true ) {
          uVar4 = (uint)(byte)*puVar3;
          uVar5 = uVar6 - 1;
          uVar6 = uVar5 - uVar4;
          puVar3 = (ushort *)((int)puVar3 + uVar4 + 1);
          if ((uVar5 < uVar4) || (uVar4 == 0)) break;
          if (uVar6 == 0) {
            CRYPTO_free(*(void **)(iVar8 + 0x348));
            iVar9 = *(int *)(param_1 + 0x7c);
            *(undefined4 *)(iVar9 + 0x348) = 0;
            *(undefined4 *)(iVar9 + 0x34c) = 0;
            CRYPTO_free((void *)0x0);
            *(undefined4 *)(iVar9 + 0x348) = 0;
            *(undefined4 *)(iVar9 + 0x34c) = 0;
            iVar8 = CRYPTO_memdup(puVar10,uVar7,"ssl/statem/../packet_locl.h",0x1ad);
            *(int *)(iVar9 + 0x348) = iVar8;
            if (iVar8 == 0) {
              FUN_00042048(param_1,0x50,0x237,0x44,"ssl/statem/extensions_srvr.c",0x1ea);
              return 0;
            }
            *(uint *)(iVar9 + 0x34c) = uVar7;
            return 1;
          }
        }
        uVar2 = 0x1df;
        goto LAB_00040132;
      }
    }
  }
  uVar2 = 0x1d5;
LAB_00040132:
  FUN_00042048(param_1,0x32,0x237,0x6e,"ssl/statem/extensions_srvr.c",uVar2);
  return 0;
}
