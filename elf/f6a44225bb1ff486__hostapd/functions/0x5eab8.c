// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005bbee、FUN_0005bb90、FUN_000337d8、malloc、FUN_00076c2a，使用字符串 "Missing or invalid required Wrapped Data attr…"，并访问全局量 LAB_0005eb00，根据条件分支处理。
// 名称：FUN_0005eab8
// 地址：0x5eab8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005eab8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,void *param_5,
                size_t *param_6,undefined4 *param_7)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  size_t __size;
  ushort local_3e;
  undefined2 local_3c;
  ushort local_3a;
  undefined4 local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar7 = 0;
  *param_6 = 0;
  *param_7 = 0;
  iVar1 = FUN_0005bbee(param_3,param_4,0x1004,&local_3e);
  if ((iVar1 == 0) || (local_3e < 0x10)) {
    FUN_0005bb90(param_1,"Missing or invalid required Wrapped Data attribute");
    iVar7 = 0;
    iVar1 = 0x100;
    __size = 0;
    pvVar8 = (void *)0x0;
    goto LAB_0005eb00;
  }
  FUN_000337d8(2,"DPP: Wrapped data",iVar1);
  uStack_30 = 6;
  local_2c = (iVar1 + -4) - param_3;
  local_38 = param_2;
  local_34 = param_3;
  FUN_000337d8(2,"DDP: AES-SIV AD[0]",param_2);
  FUN_000337d8(2,"DDP: AES-SIV AD[1]",local_34,local_2c);
  FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar1,local_3e);
  __size = local_3e - 0x10;
  pvVar8 = malloc(__size);
  if (pvVar8 == (void *)0x0) {
    iVar7 = 0;
    goto LAB_0005ebe0;
  }
  iVar1 = FUN_00076c2a(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar1,
                       (uint)local_3e,2,&local_38,&uStack_30,pvVar8);
  if (iVar1 < 0) {
    pcVar4 = "AES-SIV decryption failed";
LAB_0005eb92:
    FUN_0005bb90(param_1,pcVar4);
  }
  else {
    FUN_000337d8(2,"DPP: AES-SIV cleartext",pvVar8,__size);
    iVar1 = FUN_0005bc26(pvVar8,__size);
    if (iVar1 < 0) {
      pcVar4 = "Invalid attribute in unwrapped data";
      goto LAB_0005eb92;
    }
    pvVar2 = (void *)FUN_0005bbee(pvVar8,__size,0x1014,&local_3a);
    if ((pvVar2 == (void *)0x0) || ((uint)local_3a != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
      FUN_0005bb90(param_1,"Missing or invalid Enrollee Nonce attribute");
      iVar7 = 0;
    }
    else {
      FUN_000337d8(2,"DPP: Enrollee Nonce",pvVar2);
      iVar1 = memcmp(pvVar2,(void *)(param_1 + 0x9e),(uint)local_3a);
      if (iVar1 == 0) {
        iVar7 = FUN_0005bbee(pvVar8,__size,0x101c,&local_3c);
        if (iVar7 == 0) {
          pcVar4 = "Missing required DPP Connection Status attribute";
          iVar7 = 0;
        }
        else {
          FUN_00033848(2,"DPP: connStatus JSON",iVar7,local_3c);
          iVar7 = FUN_00078802(iVar7,local_3c);
          if (iVar7 == 0) {
            pcVar4 = "Could not parse connStatus";
          }
          else {
            iVar1 = FUN_00078da0(iVar7,"ssid64");
            if ((iVar1 != 0) && (__n = *(size_t *)(iVar1 + 4), __n < 0x21)) {
              pvVar2 = *(void **)(iVar1 + 8);
              *param_6 = __n;
              memcpy(param_5,pvVar2,__n);
            }
            FUN_00033dac(iVar1);
            piVar3 = (int *)FUN_00078d70(iVar7,"channelList");
            if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
              pbVar5 = (byte *)((char *)piVar3[3] + -1);
              do {
                pbVar5 = pbVar5 + 1;
                uVar6 = (uint)*pbVar5;
                if (uVar6 == 0) {
                  pcVar4 = strdup((char *)piVar3[3]);
                  *param_7 = pcVar4;
                  break;
                }
              } while ((uVar6 - 0x2f < 0xb) || (uVar6 == 0x2c));
            }
            piVar3 = (int *)FUN_00078d70(iVar7,"result");
            if ((piVar3 != (int *)0x0) && (*piVar3 == 4)) {
              FUN_000337a0(2,"DPP: result %d",piVar3[4]);
              iVar1 = piVar3[4];
              goto LAB_0005eb00;
            }
            pcVar4 = "No connStatus - result";
          }
        }
        goto LAB_0005eb92;
      }
      FUN_0005bb90(param_1,"Enrollee Nonce mismatch");
      FUN_000337d8(2,"DPP: Expected Enrollee Nonce",(void *)(param_1 + 0x9e),local_3a);
    }
  }
LAB_0005ebe0:
  iVar1 = 0x100;
LAB_0005eb00:
  FUN_000787d8(iVar7);
  FUN_00033632(pvVar8,__size);
  return iVar1;
}
