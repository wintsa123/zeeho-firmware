// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB_00164cd2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00164cb8
// 地址：0x164cb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00164cb8(void *param_1,size_t *param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  size_t sVar3;

  __n = *param_2;
  if (param_3 < __n) {
    return 0;
  }
  sVar3 = 0;
  if (__n != 0) {
    memcpy(param_1,(void *)param_2[2],__n);
    if ((param_2[3] & 7) != 0) {
      iVar2 = *param_2 - 1;
      bVar1 = (byte)(0xff >> (8 - (param_2[3] & 7) & 0xff));
      if (param_4 == 0) {
        *(byte *)((int)param_1 + iVar2) = *(byte *)((int)param_1 + iVar2) & ~bVar1;
        sVar3 = *param_2;
        goto LAB_00164cd2;
      }
      *(byte *)((int)param_1 + iVar2) = bVar1 | *(byte *)((int)param_1 + iVar2);
    }
    sVar3 = *param_2;
  }
LAB_00164cd2:
  memset((void *)((int)param_1 + sVar3),param_4,param_3 - sVar3);
  return 1;
}
