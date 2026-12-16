// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000342d6、puts、socket、__errno_location、strerror，使用字符串 "Could not allocate memory for hostapd driver …"，并访问全局量 LAB_000467d8，根据条件分支处理。
// 名称：FUN_0004676a
// 地址：0x4676a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004676a(undefined4 param_1,int param_2)

{
  undefined4 *__ptr;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  void *__ptr_00;
  undefined4 *__ptr_01;
  char *pcVar5;
  char *pcVar6;
  char *pcVar8;
  char *pcVar7;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_6c [8];
  char acStack_64 [4];
  char local_60 [4];
  undefined4 uStack_5c;
  char local_58 [4];
  undefined4 uStack_54;
  char acStack_50 [4];
  undefined4 uStack_4c;
  void *local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  __ptr = (undefined4 *)FUN_000342d6(0x38);
  if (__ptr == (undefined4 *)0x0) {
    puts("Could not allocate memory for hostapd driver data");
    return (undefined4 *)0x0;
  }
  __ptr[6] = 0xffffffff;
  __ptr[7] = 0xffffffff;
  pcVar6 = *(char **)(param_2 + 8);
  pcVar4 = (char *)(__ptr + 1);
  *__ptr = param_1;
  pcVar3 = pcVar4;
  pcVar8 = pcVar6;
  do {
    pcVar7 = pcVar8 + 4;
    pcVar5 = pcVar3 + 4;
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar8;
    pcVar3 = pcVar5;
    pcVar8 = pcVar7;
  } while (pcVar7 != pcVar6 + 0x10);
  *pcVar5 = *pcVar7;
  iVar1 = socket(2,2,0);
  __ptr[7] = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(5,"socket[PF_INET,SOCK_DGRAM]: %s",pcVar3);
    goto LAB_000467d8;
  }
  iVar1 = FUN_000466b8(__ptr,0x22,1);
  if (iVar1 == 0) {
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
    iVar1 = socket(0x11,3,0x300);
    __ptr[6] = iVar1;
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar4 = strerror(*piVar2);
      pcVar3 = "socket[PF_PACKET,SOCK_RAW]: %s";
      goto LAB_000467f4;
    }
    iVar1 = FUN_00032408(iVar1,&LAB_00046a0c_1,__ptr,0);
    if (iVar1 == 0) {
      uVar10._0_1_ = '\0';
      uVar10._1_1_ = '\0';
      uVar10._2_1_ = '\0';
      uVar10._3_1_ = '\0';
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_58[0] = '\0';
      local_58[1] = '\0';
      local_58[2] = '\0';
      local_58[3] = '\0';
      local_48 = (void *)0x0;
      local_40 = 0;
      uStack_54 = uVar11;
      acStack_50 = (char  [4])uVar12;
      uStack_4c = uVar13;
      uStack_44 = uVar11;
      uStack_3c = uVar11;
      iVar1 = snprintf(local_58,0x10,"%sap",pcVar4);
      if (0xf < iVar1) {
        pcVar3 = "hostap: AP interface name truncated";
        goto LAB_0004682e;
      }
      iVar1 = ioctl(__ptr[6],0x8933,local_58);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        pcVar4 = strerror(*piVar2);
        pcVar3 = "ioctl(SIOCGIFINDEX): %s";
        goto LAB_000467f4;
      }
      iVar1 = FUN_00045f6c(__ptr,1);
      if (iVar1 == 0) {
        local_6c._4_4_ = local_48;
        local_6c._2_2_ = SUB42(uVar10,2);
        local_6c._0_2_ = 0x11;
        acStack_64 = (char  [4])uVar12;
        local_60 = (char  [4])uVar10;
        uStack_5c = uVar11;
        FUN_000337a0(2,"Opening raw packet socket for ifindex %d");
        iVar1 = bind(__ptr[6],(sockaddr *)local_6c,0x14);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          pcVar4 = strerror(*piVar2);
          pcVar3 = "bind: %s";
          goto LAB_000467f4;
        }
        iVar1 = FUN_00057cf8(__ptr[6],pcVar4,uVar9);
        if (iVar1 == 0) {
          __ptr[9] = 0;
          __ptr_00 = (void *)FUN_000342d6(0x42c);
          if (__ptr_00 != (void *)0x0) {
            uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_48 = (void *)0x0;
            local_40 = 0;
            local_58 = (char  [4])uVar10;
            uStack_54 = uVar11;
            acStack_50 = (char  [4])uVar12;
            uStack_4c = uVar13;
            uStack_3c = uStack_44;
            FUN_000342de(local_58,pcVar4,0x10);
            uStack_44 = CONCAT22(uStack_44._2_2_,0x42c);
            local_48 = __ptr_00;
            iVar1 = ioctl(__ptr[7],0x8b0b,local_58);
            if (iVar1 < 0) {
              piVar2 = __errno_location();
              pcVar3 = strerror(*piVar2);
              FUN_000337a0(5,"ioctl[SIOCGIWRANGE]: %s",pcVar3);
            }
            else if ((0x237 < (ushort)uStack_44) && (0x11 < *(byte *)((int)__ptr_00 + 0x118))) {
              FUN_000337a0(2,"SIOCGIWRANGE: WE(compiled)=%d WE(source)=%d enc_capa=0x%x",
                           *(byte *)((int)__ptr_00 + 0x118),*(undefined1 *)((int)__ptr_00 + 0x119),
                           *(undefined4 *)((int)__ptr_00 + 0x234));
              __ptr[9] = (uint)*(byte *)((int)__ptr_00 + 0x118);
            }
            free(__ptr_00);
          }
          __ptr_01 = (undefined4 *)FUN_000342d6(0xc);
          if (__ptr_01 != (undefined4 *)0x0) {
            *__ptr_01 = __ptr;
            __ptr_01[1] = FUN_00046bc8 + 1;
            iVar1 = FUN_00057580();
            __ptr[8] = iVar1;
            if (iVar1 != 0) {
              return __ptr;
            }
            free(__ptr_01);
          }
        }
      }
    }
    else {
      pcVar3 = "Could not register read socket";
LAB_0004682e:
      FUN_000337a0(5,pcVar3);
    }
  }
  else {
    pcVar3 = "Could not enable hostapd mode for interface %s";
LAB_000467f4:
    FUN_000337a0(5,pcVar3,pcVar4);
  }
  close(__ptr[7]);
LAB_000467d8:
  free(__ptr);
  return (undefined4 *)0x0;
}
