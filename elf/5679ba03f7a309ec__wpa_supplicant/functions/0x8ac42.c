// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a370、FUN_000204c8、memcmp，使用字符串 "Searching a PSK for %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB_0008acbe，根据条件分支处理。
// 名称：FUN_0008ac42
// 地址：0x8ac42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008ac42(int param_1,byte *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  void *__s1;
  uint uVar8;
  byte *__s2;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;

  bVar6 = param_4 == 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  uVar8 = (uint)*param_2;
  bVar3 = param_2[1];
  bVar4 = param_2[2];
  bVar5 = param_2[3];
  bVar1 = param_2[4];
  bVar2 = param_2[5];
  if (param_3 != (byte *)0x0) {
    uVar11 = FUN_0008a370(param_3);
    uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      FUN_000204c8(2,
                   "Searching a PSK for %02x:%02x:%02x:%02x:%02x:%02x p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x prev_psk=%p"
                   ,uVar8,bVar3,bVar4,bVar5,bVar1,bVar2,*param_3,param_3[1],param_3[2],param_3[3],
                   param_3[4],param_3[5],param_4);
      param_2 = (byte *)0x0;
      goto LAB_0008acbe;
    }
  }
  FUN_000204c8(2,"Searching a PSK for %02x:%02x:%02x:%02x:%02x:%02x prev_psk=%p",uVar8,bVar3,bVar4,
               bVar5,bVar1,bVar2,param_4);
LAB_0008acbe:
  piVar9 = *(int **)(param_1 + 0x120);
  do {
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    iVar10 = (int)(piVar9 + 0xb);
    if (bVar6) {
      if (piVar9[1] != 0) goto LAB_0008ace0;
      if (param_2 == (byte *)0x0) {
        if (param_3 == (byte *)0x0) goto LAB_0008ad1a;
        __s1 = (void *)((int)piVar9 + 0x52);
        __s2 = param_3;
      }
      else {
        __s1 = piVar9 + 0x13;
        __s2 = param_2;
      }
      iVar7 = memcmp(__s1,__s2,6);
      if (iVar7 == 0) {
LAB_0008ace0:
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = piVar9[0x16];
        }
        return iVar10;
      }
    }
LAB_0008ad1a:
    piVar9 = (int *)*piVar9;
    if (param_4 == iVar10) {
      bVar6 = true;
    }
  } while( true );
}
