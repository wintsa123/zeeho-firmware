// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1cf4、FUN_41dc0820、_IO_file_attach、_IO_un_link、FUN_41db1478，操作全局量 LAB_41dbe08c，根据条件分支处理，返回处理结果。
// 名称：FUN_41dbe000
// 地址：0x41dbe000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbe000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_154 [148];
  uint local_c0 [4];
  int local_b0;
  int local_ac;
  undefined4 local_78;
  int local_64;
  int local_54;
  undefined1 *local_28;

  local_78 = 0;
  FUN_41dc1cf4(local_c0,0x8000,0,auStack_154,_IO_wfile_jumps);
  local_28 = _IO_file_jumps;
  FUN_41dc0820(local_c0);
  iVar2 = _IO_file_attach(local_c0,param_1);
  if (iVar2 == 0) {
    _IO_un_link(local_c0);
    return -1;
  }
  local_c0[0] = local_c0[0] & 0xffffeff3 | 0x44;
  iVar2 = FUN_41db1478(local_c0,param_2,param_3,param_4);
  if (iVar2 != -1) {
    if (local_54 < 1) {
      iVar3 = _IO_do_write(local_c0,local_b0,local_ac - local_b0);
    }
    else {
      iVar3 = _IO_wdo_write(local_c0,*(int *)(local_64 + 0xc),
                            *(int *)(local_64 + 0x10) - *(int *)(local_64 + 0xc) >> 2);
    }
    if (iVar3 != -1) goto LAB_41dbe08c;
  }
  iVar2 = -1;
LAB_41dbe08c:
  puVar1 = local_28;
  if ((undefined1 *)0x5e7 < local_28 + -0x41e5fc08) {
    FUN_41dbf290();
  }
  (**(code **)(puVar1 + 8))(local_c0,0);
  return iVar2;
}
