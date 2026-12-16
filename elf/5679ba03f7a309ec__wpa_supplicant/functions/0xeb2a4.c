// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、ioctl、__errno_location、strerror、FUN_000204c8，使用字符串 "Could not add interface %s into bridge %s: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000eb2a4
// 地址：0xeb2a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb2a4(int param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = if_nametoindex(param_3);
  if (uVar1 != 0) {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_24 = uStack_34;
    uStack_1c = uStack_34;
    FUN_000252c2(&local_38,param_2,0x10);
    local_28 = uVar1;
    iVar2 = ioctl(param_1,0x89a2,&local_38);
    if (-1 < iVar2) {
      return 0;
    }
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pcVar4 = strerror(iVar2);
    FUN_000204c8(2,"Could not add interface %s into bridge %s: %s",param_3,param_2,pcVar4);
    *piVar3 = iVar2;
  }
  return 0xffffffff;
}
