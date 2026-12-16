// 功能：实现 xmlErrMemory：处理相关业务逻辑；调用 __xmlRaiseError，使用字符串 "Memory allocation failed "，根据条件分支处理，读写参数对象字段。
// 名称：xmlErrMemory
// 地址：0x31158
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlErrMemory(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = 2;
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd4) = 1;
  }
  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,param_1,0,1,2,3,0,0,0,0,0,0,0,"Memory allocation failed\n");
  }
  else {
    __xmlRaiseError(0,0,0,param_1,0,1,2,3,0,0,param_2,0,0,0,0,"Memory allocation failed : %s\n",
                    param_2);
  }
  return;
}
