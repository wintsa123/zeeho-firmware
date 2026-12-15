// 功能：实现 init：中止执行流程或报告断言失败；调用 service_framework::IPCUIntArray::init、malloc、memcpy、__assert_fail，使用字符串 "size>0"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x16c44
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUIntArray::init(unsigned int const*, int) */

void __thiscall service_framework::IPCUIntArray::init(IPCUIntArray *this,uint *param_1,int param_2)

{
  char *__assertion;
  void *__dest;
  uint __line;

  if (param_2 < 1) {
    __line = 0xcb;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    __dest = malloc(param_2 << 2);
    *(void **)(this + 4) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2 << 2);
      return;
    }
    __line = 0xce;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCUIntArray::init(const unsigned int*, int)");
}
