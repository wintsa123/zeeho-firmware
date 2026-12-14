// 功能：实现 sem_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sem_init
// 地址：0x420fc808
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((int)__value < 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x16;
    return -1;
  }
  uVar1 = 0;
  if (__pshared != 0) {
    uVar1 = 0x80;
  }
  __sem->__size[8] = '\0';
  __sem->__size[9] = '\0';
  __sem->__size[10] = '\0';
  __sem->__size[0xb] = '\0';
  __sem->__size[0xc] = '\0';
  __sem->__size[0xd] = '\0';
  __sem->__size[0xe] = '\0';
  __sem->__size[0xf] = '\0';
  __sem->__align = __value << 1;
  *(undefined4 *)(__sem->__size + 4) = uVar1;
  return 0;
}
