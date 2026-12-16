// 功能：校验原子操作内存序枚举：仅接受 0、2、3、4、5 并原样返回，其余值 abort
// 名称：FUN_00432f44
// 地址：0x432f44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00432f44(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
  }
  return uVar1;
}
