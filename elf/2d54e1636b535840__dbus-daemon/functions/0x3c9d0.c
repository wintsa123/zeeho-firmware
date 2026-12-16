// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00034dd4、FUN_00033370、FUN_00030b60、FUN_00030ce8，使用字符串 "/dbus_nonce-"，并访问全局量 LAB_0003caac，根据条件分支处理。
// 名称：FUN_0003c9d0
// 地址：0x3c9d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c9d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_40 [4];
  undefined1 auStack_30 [20];

  iVar1 = FUN_0003096c(local_40);
  if ((iVar1 != 0) && (iVar1 = FUN_00034dd4(local_40,8), iVar1 != 0)) {
    iVar1 = FUN_00033370();
    iVar3 = param_1 + 0x10;
    iVar2 = FUN_0003096c(iVar3);
    if (((iVar2 != 0 && iVar1 != 0) &&
        (((iVar1 = FUN_00030b60(iVar3,iVar1), iVar1 != 0 &&
          (iVar1 = FUN_00030b60(iVar3,"/dbus_nonce-"), iVar1 != 0)) &&
         (iVar1 = FUN_00030b60(iVar3,local_40[0]), iVar1 != 0)))) &&
       (((iVar1 = FUN_0003096c(param_1), iVar1 != 0 &&
         (iVar1 = FUN_00030ce8(iVar3,0,param_1,0), iVar1 != 0)) &&
        (iVar1 = FUN_00030b60(param_1,"/nonce"), iVar1 != 0)))) {
      iVar1 = FUN_00032444(iVar3,param_2);
      if (iVar1 != 0) {
        iVar1 = FUN_0003096c(auStack_30);
        if (iVar1 == 0) {
          FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",0);
        }
        else {
          iVar1 = FUN_00032770(auStack_30,0x10);
          if (iVar1 == 0) {
            FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",0);
            FUN_000309b0(auStack_30);
          }
          else {
            iVar1 = FUN_00031728(auStack_30,param_1,0,param_2);
            FUN_000309b0(auStack_30);
            if (iVar1 != 0) {
              FUN_000309b0(local_40);
              return 1;
            }
          }
        }
        FUN_00033540(iVar3,0);
      }
      goto LAB_0003caac;
    }
  }
  FUN_00024214(param_2,"org.freedesktop.DBus.Error.NoMemory",0);
LAB_0003caac:
  FUN_00033540(param_1 + 0x10,0);
  FUN_000309b0(param_1 + 0x10);
  FUN_000309b0(param_1);
  FUN_000309b0(local_40);
  return 0;
}
