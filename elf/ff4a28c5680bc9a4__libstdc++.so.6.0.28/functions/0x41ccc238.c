// 功能：实现 _S_construct：处理相关业务逻辑；调用 std::string::_S_construct、_Rep::_S_create、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_S_construct
// 地址：0x41ccc238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_S_construct(unsigned int, char, std::allocator<char> const&) */

uint * std::string::_S_construct(uint param_1,char param_2,allocator *param_3)

{
  uint *puVar1;
  uint *__s;

  if (param_1 == 0) {
    __s = (uint *)(_Rep::_S_empty_rep_storage + 0xc);
  }
  else {
    puVar1 = (uint *)_Rep::_S_create(param_1,0,param_3);
    __s = puVar1 + 3;
    if (param_1 == 1) {
      *(char *)(puVar1 + 3) = param_2;
    }
    else {
      __s = memset(__s,(int)param_2,param_1);
    }
    if (puVar1 != (uint *)_Rep::_S_empty_rep_storage) {
      *puVar1 = param_1;
      puVar1[2] = 0;
      *(undefined1 *)((int)puVar1 + param_1 + 0xc) = 0;
    }
  }
  return __s;
}
