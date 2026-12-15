// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033cfc、FUN_00078ef0、FUN_00078e40、FUN_00078f3a、FUN_00078f10，使用字符串 "dppCon"，并访问全局量 DAT_000aca61，根据条件分支处理。
// 名称：FUN_0006501c
// 地址：0x6501c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_0006501c(int param_1,int param_2)

{
  int iVar1;
  void *__src;
  void *__src_00;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  void *__src_01;
  size_t __size;
  void *pvVar5;
  size_t local_4c;
  size_t local_48;
  size_t local_44;
  void *local_40;
  undefined1 *local_3c;
  void *pvStack_38;
  size_t local_34 [4];

  iVar1 = FUN_00033cfc(100);
  __src = (void *)0x0;
  if (iVar1 != 0) {
    FUN_00078ef0(iVar1,0);
    FUN_00078e40(iVar1,&DAT_000aca61,"dppCon");
    FUN_00078f3a(iVar1);
    FUN_00078e40(iVar1,&DAT_000a8fc4,*(undefined4 *)(param_1 + 0x34));
    FUN_00078f3a(iVar1);
    FUN_00078e40(iVar1,&DAT_000acad9,*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x1c));
    FUN_00078f10(iVar1);
    __src = (void *)FUN_0007860c(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),&local_4c);
    FUN_00033dac(iVar1);
  }
  __src_00 = (void *)FUN_0007860c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
                                  &local_48);
  if ((__src != (void *)0x0) && (__src_00 != (void *)0x0)) {
    iVar1 = *(int *)(param_1 + 0x38);
    local_3c = &LAB_00085e5c_1;
    __size = *(size_t *)(iVar1 + 4);
    local_34[0] = local_4c;
    local_34[1] = 1;
    local_34[2] = local_48;
    local_40 = __src;
    pvStack_38 = __src_00;
    pvVar5 = malloc(__size);
    if (pvVar5 == (void *)0x0) {
      __src_01 = (void *)0x0;
      iVar1 = 0;
    }
    else {
      if (__size == 0x20) {
        iVar2 = FUN_00074856(3,&local_40,local_34,pvVar5);
LAB_000650e4:
        if (iVar2 == 0) {
          FUN_000337d8(2,"DPP: Hash value for Connector signature",pvVar5,*(undefined4 *)(iVar1 + 4)
                      );
          iVar1 = FUN_000764d8(*(undefined4 *)(param_1 + 0x10),pvVar5,*(undefined4 *)(iVar1 + 4));
          if (iVar1 == 0) {
            FUN_000337a0(5,"DPP: Signature computation failed");
            __src_01 = (void *)0x0;
          }
          else {
            FUN_000337d8(2,"DPP: signedConnector ECDSA signature (raw r,s)",
                         *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
            __src_01 = (void *)FUN_0007860c(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),
                                            &local_44);
          }
          goto LAB_0006511e;
        }
        pcVar4 = "DPP: Hash computation failed";
      }
      else {
        if (__size == 0x30) {
          iVar2 = FUN_00074874(3,&local_40,local_34,pvVar5);
          goto LAB_000650e4;
        }
        if (__size == 0x40) {
          iVar2 = FUN_00074892(3,&local_40,local_34,pvVar5);
          goto LAB_000650e4;
        }
        pcVar4 = "DPP: Unknown signature algorithm";
      }
      __src_01 = (void *)0x0;
      FUN_000337a0(2,pcVar4);
      iVar1 = 0;
    }
LAB_0006511e:
    free(pvVar5);
    FUN_00033dac(iVar1);
    if (__src_01 != (void *)0x0) {
      pvVar5 = malloc(local_4c + local_48 + 3 + local_44);
      if (pvVar5 != (void *)0x0) {
        memcpy(pvVar5,__src,local_4c);
        *(undefined1 *)((int)pvVar5 + local_4c) = 0x2e;
        pvVar3 = memcpy((void *)((int)pvVar5 + local_4c + 1),__src_00,local_48);
        *(undefined1 *)((int)pvVar3 + local_48) = 0x2e;
        pvVar3 = (void *)((int)pvVar3 + local_48 + 1);
        memcpy(pvVar3,__src_01,local_44);
        *(undefined1 *)((int)pvVar3 + local_44) = 0;
      }
      goto LAB_0006508e;
    }
  }
  pvVar5 = (void *)0x0;
  __src_01 = (void *)0x0;
LAB_0006508e:
  free(__src);
  free(__src_00);
  free(__src_01);
  return pvVar5;
}
