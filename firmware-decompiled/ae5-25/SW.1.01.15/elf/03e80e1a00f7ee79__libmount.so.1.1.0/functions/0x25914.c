// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getgid、getgroups、malloc、free，操作全局量 LAB_00025948，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025914
// 地址：0x25914
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00025914(__gid_t param_1)

{
  __gid_t _Var1;
  int __size;
  __gid_t *__list;
  int iVar2;
  __gid_t *p_Var3;
  undefined4 uVar4;

  _Var1 = getgid();
  if (_Var1 == param_1) {
    uVar4 = 1;
  }
  else {
    __size = getgroups(0,(__gid_t *)0x0);
    if ((__size < 1) || (__list = malloc(__size << 2), __list == (__gid_t *)0x0)) {
      __list = (__gid_t *)0x0;
      uVar4 = 0;
    }
    else {
      iVar2 = getgroups(__size,__list);
      if (iVar2 == __size) {
        p_Var3 = __list + -1;
        iVar2 = 0;
        do {
          p_Var3 = p_Var3 + 1;
          iVar2 = iVar2 + 1;
          if (*p_Var3 == param_1) {
            uVar4 = 1;
            goto LAB_00025948;
          }
        } while (__size != iVar2);
      }
      uVar4 = 0;
    }
LAB_00025948:
    free(__list);
  }
  return uVar4;
}
