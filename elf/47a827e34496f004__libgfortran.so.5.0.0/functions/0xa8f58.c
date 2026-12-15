// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000ab274、memcpy、FUN_000a87d8、FUN_000ab200，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8f58
// 地址：0xa8f58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8f58(undefined4 param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
            char *param_6,undefined4 param_7,undefined4 param_8)

{
  size_t __n;
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [8];

  __n = strlen(param_6);
  iVar2 = param_3 + param_5 + __n;
  iVar3 = iVar2 + 1;
  __dest = (void *)FUN_000ab274(param_1,iVar3,param_7,param_8);
  if (__dest == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    memcpy(__dest,param_2,param_3);
    memcpy((void *)((int)__dest + param_3),param_4,param_5);
    memcpy((void *)((int)__dest + param_3 + param_5),param_6,__n);
    *(undefined1 *)((int)__dest + iVar2) = 0;
    uVar1 = FUN_000a87d8(__dest,param_7,param_8,auStack_2c);
    FUN_000ab200(param_1,__dest,iVar3,param_7,param_8);
  }
  return uVar1;
}
