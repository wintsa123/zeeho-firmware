// 功能：实现 idevice_connect：初始化、分配或创建对象并建立所需关联；调用 usbmuxd_connect、malloc、FUN_000220d0、FUN_00022490，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：idevice_connect
// 地址：0x17e20
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_connect(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c8 [48];
  undefined2 local_98;
  undefined4 local_96;
  undefined4 local_92;
  undefined4 local_8e;
  undefined4 local_8a;
  undefined4 local_86;
  undefined4 local_82;
  undefined2 local_7e;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 1) {
    iVar2 = usbmuxd_connect(*(undefined4 *)(param_1 + 4));
    if (-1 < iVar2) {
      piVar1 = malloc(0x10);
      piVar1[1] = 1;
      *param_3 = piVar1;
      piVar1[2] = iVar2;
      *piVar1 = param_1;
      piVar1[3] = 0;
      return 0;
    }
  }
  else if (*(int *)(param_1 + 8) == 2) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar2 + 1) == '\x02') {
      local_98 = 2;
      local_96 = *(undefined4 *)(iVar2 + 2);
      local_92 = *(undefined4 *)(iVar2 + 6);
      local_8e = *(undefined4 *)(iVar2 + 10);
      local_8a = CONCAT22(local_8a._2_2_,*(undefined2 *)(iVar2 + 0xe));
    }
    else {
      if (*(char *)(iVar2 + 1) != '\x1e') {
        return 0xfffffffe;
      }
      local_98 = 10;
      local_96 = *(undefined4 *)(iVar2 + 2);
      local_92 = *(undefined4 *)(iVar2 + 6);
      local_8e = *(undefined4 *)(iVar2 + 10);
      local_8a = *(undefined4 *)(iVar2 + 0xe);
      local_86 = *(undefined4 *)(iVar2 + 0x12);
      local_82 = *(undefined4 *)(iVar2 + 0x16);
      local_7e = *(undefined2 *)(iVar2 + 0x1a);
    }
    local_c8[0] = 0;
    FUN_000220d0(&local_98,local_c8);
    iVar2 = FUN_00022490(&local_98,param_2);
    if (iVar2 < 0) {
      return 0xfffffffd;
    }
    piVar1 = malloc(0x10);
    piVar1[2] = iVar2;
    *param_3 = piVar1;
    piVar1[3] = 0;
    *piVar1 = param_1;
    piVar1[1] = 2;
    return 0;
  }
  return 0xfffffffe;
}
