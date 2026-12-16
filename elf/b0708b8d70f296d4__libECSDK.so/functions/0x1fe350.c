// 功能：实现 EC_POINT_copy：复制、移动或整理数据；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_copy
// 地址：0x1fe350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_copy(EC_POINT *dst,EC_POINT *src)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)dst + 0x34);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0x72,0x42,"ec_lib.c",0x35d);
    return 0;
  }
  if (*(int *)dst == *(int *)src) {
    if (dst != src) {
                    /* WARNING: Could not recover jumptable at 0x001fe36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    iVar1 = 1;
  }
  else {
    ERR_put_error(0x10,0x72,0x65,"ec_lib.c",0x361);
    iVar1 = 0;
  }
  return iVar1;
}
