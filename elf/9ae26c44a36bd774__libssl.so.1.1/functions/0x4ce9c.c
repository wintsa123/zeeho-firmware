// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free、CRYPTO_memdup、memcmp、FUN_00042048，使用字符串 "ssl/statem/statem_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ce9c
// 地址：0x4ce9c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ce9c(int param_1)

{
  undefined4 uVar1;
  void *__s2;
  uint __n;
  int iVar2;
  code *pcVar3;
  int iVar4;
  byte local_1d;
  void *local_1c [2];

  pcVar3 = *(code **)(*(int *)(param_1 + 0x4d0) + 0x16c);
  local_1c[0] = (void *)0x0;
  local_1d = 0;
  if (pcVar3 != (code *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x348);
    if (iVar2 != 0) {
      iVar2 = (*pcVar3)(param_1,local_1c,&local_1d,iVar2,
                        *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x34c),
                        *(undefined4 *)(*(int *)(param_1 + 0x4d0) + 0x170));
      if (iVar2 == 0) {
        CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 0x340));
        iVar4 = *(int *)(param_1 + 0x7c);
        uVar1 = CRYPTO_memdup(local_1c[0],local_1d,"ssl/statem/statem_srvr.c",0x864);
        iVar2 = *(int *)(param_1 + 0x7c);
        *(undefined4 *)(iVar4 + 0x340) = uVar1;
        if (*(int *)(iVar2 + 0x340) == 0) {
          uVar1 = 0x866;
        }
        else {
          iVar4 = *(int *)(param_1 + 0x474);
          __n = (uint)local_1d;
          *(undefined4 *)(iVar2 + 0x33c) = 0;
          __s2 = *(void **)(iVar4 + 0x140);
          *(uint *)(iVar2 + 0x344) = __n;
          if (__s2 != (void *)0x0) {
            if ((__n == *(uint *)(iVar4 + 0x144)) &&
               (iVar2 = memcmp(local_1c[0],__s2,__n), iVar2 == 0)) {
              return 1;
            }
            *(undefined4 *)(param_1 + 0x59c) = 0;
            if (*(int *)(param_1 + 0x8c) == 0) {
              FUN_00042048(param_1,0x50,0x232,0x44,"ssl/statem/statem_srvr.c",0x87f);
              return 0;
            }
            return 1;
          }
          *(undefined4 *)(param_1 + 0x59c) = 0;
          if (*(int *)(param_1 + 0x8c) != 0) {
            return 1;
          }
          uVar1 = CRYPTO_memdup(local_1c[0],__n,"ssl/statem/statem_srvr.c",0x884);
          iVar2 = *(int *)(param_1 + 0x474);
          *(undefined4 *)(iVar4 + 0x140) = uVar1;
          if (*(int *)(iVar2 + 0x140) != 0) {
            *(uint *)(iVar2 + 0x144) = (uint)local_1d;
            return 1;
          }
          uVar1 = 0x887;
        }
        FUN_00042048(param_1,0x50,0x232,0x44,"ssl/statem/statem_srvr.c",uVar1);
        return 0;
      }
      if (iVar2 != 3) {
        FUN_00042048(param_1,0x78,0x232,0xeb,"ssl/statem/statem_srvr.c",0x892);
        return 0;
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x474) + 0x140) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x59c) = 0;
  return 1;
}
