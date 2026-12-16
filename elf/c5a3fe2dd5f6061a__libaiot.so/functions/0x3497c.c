// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000347fe、FUN_000348ac、memcpy、FUN_0003486c，操作全局量 DAT_00040f01，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003497c
// 地址：0x3497c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0003497c(int *param_1,void *param_2,size_t param_3,undefined1 param_4,byte param_5)

{
  void *__s;
  int iVar1;
  int iVar2;
  int local_2c;
  size_t sStack_28;

  local_2c = 0;
  if (param_5 == 0x80) {
    iVar2 = param_3 + 5;
  }
  else {
    iVar2 = param_3 + 4;
  }
  sStack_28 = param_3;
  __s = (void *)(**(code **)*param_1)(iVar2 + 5U,&DAT_00040f01,param_3,*(code **)*param_1,param_1);
  if (__s == (void *)0x0) {
    iVar2 = -0x201;
  }
  else {
    memset(__s,0,iVar2 + 5U);
    iVar1 = local_2c + 1;
    *(byte *)((int)__s + local_2c) = param_5 | 2;
    local_2c = iVar1;
    FUN_000347fe(iVar2,iVar1 + (int)__s,&local_2c);
    iVar2 = FUN_000348ac(param_1);
    *(char *)((int)__s + local_2c) = (char)((uint)iVar2 >> 8);
    *(char *)((int)__s + local_2c + 1) = (char)iVar2;
    iVar1 = local_2c + 3;
    *(char *)((int)__s + local_2c + 2) = (char)(param_3 >> 8);
    local_2c = local_2c + 4;
    *(char *)((int)__s + iVar1) = (char)param_3;
    memcpy((void *)(local_2c + (int)__s),param_2,param_3);
    iVar1 = param_3 + local_2c;
    if (param_5 == 0x80) {
      local_2c = iVar1 + 1;
      *(undefined1 *)((int)__s + iVar1) = param_4;
    }
    else {
      local_2c = iVar1;
    }
    iVar1 = local_2c;
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    iVar1 = FUN_0003486c(param_1,__s,iVar1,param_1[0x1c]);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 4))();
      iVar2 = iVar1;
      if (iVar1 != -0x206) {
        (**(code **)(*param_1 + 0x30))(param_1[0x26]);
        (**(code **)(*param_1 + 0x30))(param_1[0x27]);
        if (param_1[1] != 0) {
          (**(code **)(*param_1 + 0x24))(param_1 + 1);
        }
        (**(code **)(*param_1 + 0x34))(param_1[0x27]);
        (**(code **)(*param_1 + 0x34))(param_1[0x26]);
      }
    }
    else {
      (**(code **)(*param_1 + 4))(__s);
    }
  }
  return iVar2;
}
