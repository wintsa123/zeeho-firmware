// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41ccd050
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::append(unsigned int, char) */

string * __thiscall std::string::append(string *this,uint param_1,char param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)this;
    if (0x3ffffffcU - *(int *)(iVar1 + -0xc) < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar2 = param_1 + *(int *)(iVar1 + -0xc);
    if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar2);
    }
    iVar1 = *(int *)this;
    if (param_1 == 1) {
      *(char *)(iVar1 + *(int *)(iVar1 + -0xc)) = param_2;
    }
    else {
      memset((void *)(iVar1 + *(int *)(iVar1 + -0xc)),(int)param_2,param_1);
    }
    iVar1 = *(int *)this;
    if (iVar1 != 0x41d6af20) {
      *(uint *)(iVar1 + -0xc) = uVar2;
      *(undefined4 *)(iVar1 + -4) = 0;
      *(undefined1 *)(iVar1 + uVar2) = 0;
    }
  }
  return this;
}
