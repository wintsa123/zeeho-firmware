// 功能：用格式化字符串把 tm 渲染到输出缓冲区：以当前写入偏移和剩余容量调用 strftime，成功推进已用长度，失败（容量不足）上报错误码4。
// 名称：FUN_00561536
// 地址：0x561536
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00561536(tm *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strftime((char *)(param_3[1] + *param_3),param_3[2] - *param_3,param_2,param_1);
  if (sVar1 == 0) {
    uVar2 = FUN_00560178(4);
  }
  else {
    *param_3 = *param_3 + sVar1;
    uVar2 = 0;
  }
  return uVar2;
}
