// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000252c2、socket、__errno_location、strerror，使用字符串 "%s: socket(PF_PACKET): %s"，并访问全局量 LAB_000eb428_1，根据条件分支处理。
// 名称：FUN_000eb760
// 地址：0xeb760
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000eb760(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                  int param_6)

{
  ushort uVar1;
  int *__ptr;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  sockaddr local_64;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 local_38;
  undefined4 uStack_34;

  __ptr = (int *)FUN_000252ba(0x68);
  if (__ptr != (int *)0x0) {
    uVar1 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    FUN_000252c2(__ptr + 1,param_1,0x11);
    __ptr[9] = param_4;
    if (param_6 == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 3;
    }
    __ptr[10] = param_5;
    __ptr[0xb] = param_6;
    __ptr[0xc] = -1;
    iVar4 = socket(0x11,iVar4,(uint)uVar1);
    *__ptr = iVar4;
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000204c8(5,"%s: socket(PF_PACKET): %s","l2_packet_init",pcVar3);
    }
    else {
      uVar6._0_1_ = '\0';
      uVar6._1_1_ = '\0';
      uVar6._2_1_ = '\0';
      uVar6._3_1_ = '\0';
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_40 = 0;
      uStack_3e = 0;
      uStack_3c = (undefined2)uVar7;
      uStack_3a = (undefined2)((uint)uVar7 >> 0x10);
      local_38 = 0;
      uStack_4c = uVar7;
      uStack_34 = uVar7;
      FUN_000252c2(&local_50,__ptr + 1,0x10);
      iVar4 = ioctl(*__ptr,0x8933,&local_50);
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        pcVar5 = "%s: ioctl[SIOCGIFINDEX]: %s";
      }
      else {
        local_64.sa_data._2_4_ = CONCAT22(uStack_3e,local_40);
        local_64.sa_family = 0x11;
        __ptr[6] = local_64.sa_data._2_4_;
        local_64.sa_data._0_2_ = uVar1;
        local_64.sa_data._6_4_ = uVar6;
        local_64.sa_data._10_4_ = uVar6;
        uStack_54 = uVar7;
        if ((param_4 == 0) || (iVar4 = bind(*__ptr,&local_64,0x14), -1 < iVar4)) {
          iVar4 = ioctl(*__ptr,0x8927,&local_50);
          if (-1 < iVar4) {
            __ptr[7] = CONCAT22(uStack_3c,uStack_3e);
            *(undefined2 *)(__ptr + 8) = uStack_3a;
            if (param_4 == 0) {
              return __ptr;
            }
            FUN_00025670(*__ptr,&LAB_000eb428_1,__ptr,0);
            return __ptr;
          }
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          pcVar5 = "%s: ioctl[SIOCGIFHWADDR]: %s";
        }
        else {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          pcVar5 = "%s: bind[PF_PACKET]: %s";
        }
      }
      FUN_000204c8(5,pcVar5,"l2_packet_init",pcVar3);
      close(*__ptr);
    }
    free(__ptr);
  }
  return (int *)0x0;
}
