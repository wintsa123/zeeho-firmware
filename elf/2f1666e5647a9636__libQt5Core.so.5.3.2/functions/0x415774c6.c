// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415736dc、chmod、FUN_414d7bbc、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415774c6
// 地址：0x415774c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415774c6(undefined4 param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  __mode_t __mode;
  uint local_24;
  int *piStack_20;

  if ((param_2 & 0x4000) == 0) {
    __mode = 0;
  }
  else {
    __mode = 0x100;
  }
  if ((int)(param_2 << 0x12) < 0) {
    __mode = __mode | 0x80;
  }
  if ((int)(param_2 << 0x13) < 0) {
    __mode = __mode | 0x40;
  }
  if ((int)(param_2 << 0x15) < 0) {
    __mode = __mode | 0x100;
  }
  if ((int)(param_2 << 0x16) < 0) {
    __mode = __mode | 0x80;
  }
  if ((int)(param_2 << 0x17) < 0) {
    __mode = __mode | 0x40;
  }
  if ((int)(param_2 << 0x19) < 0) {
    __mode = __mode | 0x20;
  }
  if ((int)(param_2 << 0x1a) < 0) {
    __mode = __mode | 0x10;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    __mode = __mode | 8;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    __mode = __mode | 4;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    __mode = __mode | 2;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    __mode = __mode | 1;
  }
  local_24 = param_2;
  piStack_20 = param_3;
  FUN_415736dc(&local_24,param_1,param_2 << 0x1e,param_2 << 0x1f,param_1);
  iVar1 = chmod((char *)(*(int *)(local_24 + 0xc) + local_24),__mode);
  FUN_414d7bbc(&local_24);
  if (iVar1 == 0) {
    if (param_4 != (uint *)0x0) {
      param_4[1] = param_4[1] & 0xffff8888 | param_2;
      *param_4 = *param_4 | 0x7777;
    }
  }
  else {
    piVar2 = __errno_location();
    *param_3 = *piVar2;
    param_3[1] = 1;
  }
  return iVar1 == 0;
}
