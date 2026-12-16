// 功能：实现 replace：处理相关业务逻辑；调用 std::wstring::replace、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace
// 地址：0x41ccfb3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, std::wstring const&, unsigned int, unsigned
   int) */

void std::wstring::replace(uint param_1,uint param_2,wstring *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000004;

  uVar1 = *(uint *)(*(int *)param_4 + -0xc);
  if (uVar1 < param_5) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_5,uVar1);
  }
  uVar2 = uVar1 - param_5;
  if (in_stack_00000004 <= uVar1 - param_5) {
    uVar2 = in_stack_00000004;
  }
  replace((wstring *)param_1,param_2,(uint)param_3,(wchar_t *)(*(int *)param_4 + param_5 * 4),uVar2)
  ;
  return;
}
