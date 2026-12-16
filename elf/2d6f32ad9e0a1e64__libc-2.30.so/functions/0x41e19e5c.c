// 功能：实现 __inet6_scopeid_pton：处理相关业务逻辑；调用 FUN_41d9ae84、coprocessor_movefromRt，操作全局量 DAT_41e612d4，根据条件分支处理，读写参数对象字段。
// 名称：__inet6_scopeid_pton
// 地址：0x41e19e5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __inet6_scopeid_pton(uint *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar3;
  char *local_1c [2];

  if ((((*param_1 & 0xc0ff) == 0x80fe) ||
      (((char)*param_1 == -1 && ((*(byte *)((int)param_1 + 1) & 0xf) - 1 < 2)))) &&
     (uVar1 = if_nametoindex((char *)param_2), uVar1 != 0)) {
    *param_3 = uVar1;
    return 0;
  }
  if (*param_2 - 0x30 < 10) {
    uVar3 = FUN_41d9ae84(param_2,local_1c,10,0,&DAT_41e612d4);
    if (*local_1c[0] == '\0' && (int)((ulonglong)uVar3 >> 0x20) == 0) {
      *param_3 = (uint)uVar3;
      return 0;
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  return 0xffffffff;
}
