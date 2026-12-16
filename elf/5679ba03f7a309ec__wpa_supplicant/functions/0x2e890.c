// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002beda、FUN_0002be7c、FUN_00020888、malloc、FUN_000b2b8e，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_0002e8c8，根据条件分支处理。
// 名称：FUN_0002e890
// 地址：0x2e890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0002e890(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *__s1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  void *pvVar5;
  size_t __size;
  ushort local_36;
  short local_34;
  ushort local_32;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  int local_24;

  iVar1 = FUN_0002beda(param_3,param_4,0x1004,&local_36);
  if ((iVar1 == 0) || (local_36 < 0x10)) {
    FUN_0002be7c(param_1,"Missing or invalid required Wrapped Data attribute");
    __size = 0;
    uVar4 = 0x100;
    pvVar5 = (void *)0x0;
    goto LAB_0002e8c8;
  }
  FUN_00020888(2,"DPP: Wrapped data",iVar1);
  uStack_28 = 6;
  local_24 = (iVar1 + -4) - param_3;
  local_30 = param_2;
  local_2c = param_3;
  FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
  FUN_00020888(2,"DDP: AES-SIV AD[1]",local_2c,local_24);
  FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar1,local_36);
  __size = local_36 - 0x10;
  pvVar5 = malloc(__size);
  if (pvVar5 != (void *)0x0) {
    iVar1 = FUN_000b2b8e(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar1,
                         (uint)local_36,2,&local_30,&uStack_28,pvVar5);
    if (iVar1 < 0) {
      pcVar3 = "AES-SIV decryption failed";
    }
    else {
      FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar5,__size);
      iVar1 = FUN_0002bf12(pvVar5,__size);
      if (iVar1 < 0) {
        pcVar3 = "Invalid attribute in unwrapped data";
      }
      else {
        __s1 = (void *)FUN_0002beda(pvVar5,__size,0x1014,&local_32);
        if ((__s1 == (void *)0x0) || ((uint)local_32 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
          pcVar3 = "Missing or invalid Enrollee Nonce attribute";
        }
        else {
          FUN_00020888(2,"DPP: Enrollee Nonce",__s1);
          iVar1 = memcmp(__s1,(void *)(param_1 + 0x9e),(uint)local_32);
          if (iVar1 != 0) {
            FUN_0002be7c(param_1,"Enrollee Nonce mismatch");
            FUN_00020888(2,"DPP: Expected Enrollee Nonce",(void *)(param_1 + 0x9e),local_32);
            goto LAB_0002e9ca;
          }
          pbVar2 = (byte *)FUN_0002beda(pvVar5,__size,0x1000,&local_34);
          if ((pbVar2 != (byte *)0x0) && (local_34 != 0)) {
            FUN_000204c8(2,"DPP: Status %u",*pbVar2);
            uVar4 = (uint)*pbVar2;
            goto LAB_0002e8c8;
          }
          pcVar3 = "Missing or invalid required DPP Status attribute";
        }
      }
    }
    FUN_0002be7c(param_1,pcVar3);
  }
LAB_0002e9ca:
  uVar4 = 0x100;
LAB_0002e8c8:
  FUN_000202fa(pvVar5,__size);
  return uVar4;
}
