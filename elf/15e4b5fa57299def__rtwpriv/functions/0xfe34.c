// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021012、FUN_0000a754、FUN_00009e34、FUN_0000aac4、FUN_0000d254，操作全局量 LAB_0000aae8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000fe34
// 地址：0xfe34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000fe34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_14;

  local_14 = param_2;
  iVar1 = FUN_00021012(param_2,&local_14,param_3,param_4,param_1);
  if ((iVar1 != 0) && (iVar2 = FUN_0000a754(), iVar2 != 0)) {
    iVar3 = FUN_00009e34(param_1,local_14,0x1b6);
    if (iVar3 < 0) {
      *(undefined2 *)(iVar2 + 0xc) = 0;
    }
    else {
      if (iVar3 < 0x8000) {
        *(short *)(iVar2 + 0xc) = (short)iVar1;
        *(short *)(iVar2 + 0xe) = (short)iVar3;
        *(undefined4 *)(iVar2 + 0x24) = 0xaa71;
        *(int *)(iVar2 + 0x1c) = iVar2;
        *(undefined4 *)(iVar2 + 0x2c) = 0xaa93;
        *(undefined4 *)(iVar2 + 0x28) = 0xaac5;
        *(undefined1 **)(iVar2 + 0x20) = &LAB_0000aae8_1;
        if (local_14 << 0x15 < 0) {
          FUN_0000aac4(iVar2,0,2);
          return iVar2;
        }
        return iVar2;
      }
      *(undefined2 *)(iVar2 + 0xc) = 0;
      FUN_0000d254();
      puVar4 = (undefined4 *)FUN_00009138();
      *puVar4 = 0x18;
    }
  }
  return 0;
}
