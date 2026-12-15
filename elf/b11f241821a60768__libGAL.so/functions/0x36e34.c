// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00035a0c、open、FUN_0001eec0、FUN_0001f2b8，使用字符串 "/dev/galcore"，并访问全局量 DAT_00055498，根据条件分支处理。
// 名称：FUN_00036e34
// 地址：0x36e34
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00036e34(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_158 [8];
  undefined4 local_138;

  puVar1 = DAT_00055498;
  if (DAT_00055498 == (undefined4 *)0x0) {
    puVar1 = malloc(0x30);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0xfffffffd;
LAB_00036e9e:
      FUN_00035a0c();
      return uVar3;
    }
    DAT_00055498 = puVar1;
    *puVar1 = 0x2020534f;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0xffffffff;
    iVar2 = open("/dev/galcore",2);
    puVar1[6] = iVar2;
    if (iVar2 == -1) {
      iVar2 = open("/dev/graphics/galcore",2);
      puVar1[6] = iVar2;
      if (iVar2 == -1) {
        uVar3 = 0xffffffe5;
        goto LAB_00036e9e;
      }
    }
    iVar2 = FUN_0001eec0(0,0x10000,puVar1 + 2);
    if (iVar2 < 0) {
      puVar1[2] = 0;
    }
    else {
      FUN_0001f2b8(puVar1[2]);
    }
    local_158[0] = 0x1d;
    iVar2 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
    if (iVar2 == 0) {
      puVar1[3] = local_138;
    }
  }
  gcoOS_ProfileStart(puVar1);
  return 0;
}
