// 功能：实现 getmntent：处理相关业务逻辑；调用 malloc、getmntent_r，操作全局量 DAT_41e6467c、DAT_41e63344，根据条件分支处理，返回处理结果。
// 名称：getmntent
// 地址：0x41e048d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getmntent(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_41e6467c == 0) {
    if (DAT_41e63344 == 0) {
      DAT_41e622e0 = malloc(0x1000);
      DAT_41e63344 = 2;
    }
  }
  else {
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e63344,&LAB_41e048bc_1);
  }
  if (DAT_41e622e0 == (void *)0x0) {
    return 0;
  }
  uVar1 = getmntent_r(param_1,&DAT_41e63348,DAT_41e622e0,0x1000);
  return uVar1;
}
