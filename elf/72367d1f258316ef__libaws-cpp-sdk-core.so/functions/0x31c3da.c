// 功能：浅拷贝 cJSON 节点：复制 0x28 字节结构、清空子节点与兄弟指针并设置引用标志位，实现引用计数式复用
// 名称：FUN_0031c3da
// 地址：0x31c3da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0031c3da(void *param_1,undefined4 param_2)

{
  undefined4 *__dest;

  if (param_1 == (void *)0x0) {
    __dest = (undefined4 *)0x0;
  }
  else {
    __dest = (undefined4 *)FUN_0031a250(param_2);
    if (__dest == (undefined4 *)0x0) {
      __dest = (undefined4 *)0x0;
    }
    else {
      memcpy(__dest,param_1,0x28);
      __dest[8] = 0;
      __dest[3] = __dest[3] | 0x100;
      __dest[1] = 0;
      *__dest = __dest[1];
    }
  }
  return __dest;
}
