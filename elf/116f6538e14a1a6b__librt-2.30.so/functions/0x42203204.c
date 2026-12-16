// 功能：实现 mq_open：初始化、分配或创建对象并建立所需关联；调用 FUN_42203790、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：mq_open
// 地址：0x42203204
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

mqd_t mq_open(char *__name,int __oflag,...)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (*__name == '/') {
    if ((__oflag & 0x40U) == 0) {
      in_r3 = 0;
      in_r2 = 0;
    }
    uVar2 = FUN_42203790(__name + 1,__oflag,in_r2,in_r3);
    if (0xfffff000 < uVar2) {
      piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
  }
  else {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *puVar4 = 0x16;
  }
  return uVar2;
}
