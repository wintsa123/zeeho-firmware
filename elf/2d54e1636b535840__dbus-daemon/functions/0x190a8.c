// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002353c、FUN_00030acc、FUN_0002410c、FUN_000150b4、FUN_000305a8，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_000190a8
// 地址：0x190a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000190a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];

  piVar1 = (int *)FUN_0002353c(param_1,DAT_000592e4);
  iVar2 = FUN_00030acc(param_2,piVar1 + 7);
  if (iVar2 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  iVar2 = FUN_000150b4(*(undefined4 *)(*piVar1 + 0x14),param_1,param_3);
  piVar1[0xb] = iVar2;
  if (iVar2 == 0) {
    FUN_000305a8(piVar1[7]);
    piVar1[7] = 0;
    return 0;
  }
  iVar2 = FUN_00020760(param_1,&local_38);
  if (((iVar2 != 0) && (iVar2 = FUN_00018724(*piVar1,local_38,1), iVar2 == 0)) ||
     (iVar2 = FUN_0003096c(auStack_28), iVar2 == 0)) goto LAB_00019174;
  iVar2 = FUN_00020760(param_1,&local_34);
  if (iVar2 == 0) {
    iVar2 = FUN_00020810(param_1,&local_30);
    if (iVar2 == 0) {
LAB_0001913c:
      iVar2 = FUN_00020a34(param_1,&local_2c);
      if (iVar2 != 0) {
        iVar2 = FUN_00030c6c(auStack_28,&DAT_00040038,local_2c);
        FUN_000305a8(local_2c);
        if (iVar2 == 0) goto LAB_0001916e;
      }
      iVar2 = FUN_00030a68(auStack_28,piVar1 + 0xc);
      if (iVar2 != 0) {
        FUN_000309b0(auStack_28);
        FUN_0002fac0(*piVar1 + 0xc,piVar1[1]);
        *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + -1;
        FUN_0002fa28(*piVar1 + 4,piVar1[1]);
        *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
        FUN_00015ddc(*(undefined4 *)(*piVar1 + 0x14));
        FUN_000189e4(*piVar1);
        return 1;
      }
    }
    else {
LAB_00019114:
      iVar2 = FUN_00030c6c(auStack_28,"pid=%ld comm=\"",local_30);
      if (iVar2 != 0) {
        FUN_000369f4(local_30,auStack_28,0x32,0);
        iVar2 = FUN_00030cb4(auStack_28,0x22);
        if (iVar2 != 0) goto LAB_0001913c;
      }
    }
  }
  else {
    iVar2 = FUN_00030c6c(auStack_28,&DAT_00040030,local_34);
    if (iVar2 != 0) {
      iVar2 = FUN_00020810(param_1,&local_30);
      if (iVar2 == 0) goto LAB_0001913c;
      iVar2 = FUN_00030cb4(auStack_28,0x20);
      if (iVar2 != 0) goto LAB_00019114;
    }
  }
LAB_0001916e:
  FUN_000309b0(auStack_28);
LAB_00019174:
  FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  FUN_000305a8(piVar1[7]);
  piVar1[7] = 0;
  if (piVar1[0xb] != 0) {
    FUN_0001caec();
  }
  piVar1[0xb] = 0;
  return 0;
}
