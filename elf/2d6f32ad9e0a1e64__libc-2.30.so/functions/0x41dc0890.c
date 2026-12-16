// 功能：实现 _IO_file_close_it：清理、释放相关资源或注销对象；调用 _IO_do_write、_IO_wdo_write、_IO_unsave_markers、FUN_41dbf290、_IO_free_wbackup_area，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_file_close_it
// 地址：0x41dc0890
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_file_close_it(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1[0xe];
  if (uVar3 != 0xffffffff) {
    if ((*param_1 & 0x808) == 0x800) {
      if ((int)param_1[0x1b] < 1) {
        uVar4 = _IO_do_write(param_1,param_1[4],param_1[5] - param_1[4]);
      }
      else {
        iVar1 = *(int *)(param_1[0x17] + 0xc);
        uVar4 = _IO_wdo_write(param_1,iVar1,*(int *)(param_1[0x17] + 0x10) - iVar1 >> 2);
      }
    }
    else {
      uVar4 = 0;
    }
    _IO_unsave_markers(param_1);
    if ((int)(param_1[0xf] << 0x1a) < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = param_1[0x26];
      if (0x5e7 < uVar3 + 0xbe1a03f8) {
        FUN_41dbf290();
      }
      uVar3 = (**(code **)(uVar3 + 0x44))(param_1);
    }
    if (0 < (int)param_1[0x1b]) {
      if (*(int *)(param_1[0x17] + 0x20) != 0) {
        _IO_free_wbackup_area(param_1);
      }
      _IO_wsetb(param_1,0,0);
      puVar2 = (undefined4 *)param_1[0x17];
      puVar2[2] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    _IO_setb(param_1,0,0);
    param_1[3] = 0;
    param_1[1] = 0;
    if (uVar3 == 0) {
      uVar3 = uVar4;
    }
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    _IO_un_link(param_1);
    param_1[0xe] = 0xffffffff;
    param_1[0x14] = 0xff;
    param_1[0x15] = 0;
    *param_1 = 0xfbad240c;
  }
  return uVar3;
}
