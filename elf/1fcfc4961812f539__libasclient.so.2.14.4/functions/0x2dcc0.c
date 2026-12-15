// 功能：构造 AudioConnection 对象。
// 名称：AudioConnection
// 地址：0x2dcc0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::AudioConnection(char const*, int, void (*)(void*, unsigned int, unsigned int),
   void*) */

AudioConnection * __thiscall
AudioConnection::AudioConnection
          (AudioConnection *this,char *param_1,int param_2,_func_void_void_ptr_uint_uint *param_3,
          void *param_4)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(_func_void_void_ptr_uint_uint **)(this + 0xc) = param_3;
  *(void **)(this + 0x10) = param_4;
  connect(this);
  return this;
}
