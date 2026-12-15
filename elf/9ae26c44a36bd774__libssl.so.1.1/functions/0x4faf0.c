// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_signature_info，操作全局量 DAT_000708cc、DAT_00070c0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004faf0
// 地址：0x4faf0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004faf0(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int local_28;
  int local_24;

  if (param_3 == 0xffffffff) {
    param_3 = *param_2;
  }
  if (param_3 < 9) {
    iVar1 = *(int *)(param_1 + 0x404) + param_3 * 0x14;
    if ((*(int *)(iVar1 + 0x14) != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      iVar4 = *(int *)(param_1 + 0x7c);
      iVar1 = *(int *)(iVar4 + 0x26c);
      if (iVar1 == 0) {
        return 1;
      }
      if (*(int *)(iVar4 + 0x274) != 0) {
        uVar3 = 0;
        do {
          puVar2 = &DAT_000708cc;
          do {
            if (*(short *)(puVar2 + 1) == *(short *)(iVar1 + uVar3 * 2)) {
              iVar1 = X509_get_signature_info
                                (*(undefined4 *)(*(int *)(param_1 + 0x404) + param_3 * 0x14 + 0x14),
                                 &local_28,&local_24,0,0);
              if (((iVar1 != 0) && (puVar2[2] == local_28)) && (puVar2[4] == local_24)) {
                return 1;
              }
              iVar4 = *(int *)(param_1 + 0x7c);
              break;
            }
            puVar2 = puVar2 + 8;
          } while (puVar2 != (undefined4 *)&DAT_00070c0c);
          uVar3 = uVar3 + 1;
          if (*(uint *)(iVar4 + 0x274) <= uVar3) {
            return 0;
          }
          iVar1 = *(int *)(iVar4 + 0x26c);
        } while( true );
      }
    }
  }
  return 0;
}
