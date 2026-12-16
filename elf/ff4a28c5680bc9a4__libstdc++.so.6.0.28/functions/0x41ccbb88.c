// 功能：实现 copy：复制、移动或整理数据；调用 std::string::copy、__throw_out_of_range_fmt、__pos、size、memcpy，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：copy
// 地址：0x41ccbb88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::copy(char*, unsigned int, unsigned int) const */

size_t __thiscall std::string::copy(string *this,char *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = *(uint *)(iVar2 + -0xc);
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::copy",param_3
               ,uVar1);
  }
  __n = uVar1 - param_3;
  if (param_2 <= uVar1 - param_3) {
    __n = param_2;
  }
  if (__n != 0) {
    if (__n == 1) {
      *param_1 = *(char *)(iVar2 + param_3);
    }
    else {
      memcpy(param_1,(void *)(iVar2 + param_3),__n);
    }
  }
  return __n;
}
