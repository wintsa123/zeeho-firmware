// 功能：实现 key_secretkey_is_set：设置、写入或发送数据；调用 memset、FUN_41e250f4，根据条件分支处理，返回处理结果。
// 名称：key_secretkey_is_set
// 地址：0x41e251dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int key_secretkey_is_set(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int local_70;
  char local_6c;

  pvVar1 = memset(&local_70,0,0x68);
  iVar2 = FUN_41e250f4(9,0x41e26ea1,0,0x41e218ed,pvVar1);
  iVar3 = 0;
  if (((iVar2 != 0) && (iVar3 = 0, local_70 == 0)) && (iVar3 = 0, local_6c != '\0')) {
    iVar3 = 1;
  }
  return iVar3;
}
