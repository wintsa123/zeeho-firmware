// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00068710
// 地址：0x68710
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00068710(int param_1,uint *param_2,uint param_3,uint param_4,void *param_5,size_t param_6)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;

  if (param_4 == 0) {
    iVar3 = 8;
    iVar4 = 0x40;
  }
  else {
    iVar4 = 0xc0;
    param_2[2] = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
                 param_4 >> 0x18;
    iVar3 = 0xc;
  }
  uVar1 = param_6 + iVar3;
  *param_2 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
             param_3 >> 0x18;
  param_2[1] = uVar1 * 0x1000000 | ((uVar1 & 0xff00) >> 8) << 0x10 |
               ((uVar1 & 0xff0000) >> 0x10) << 8 | (uVar1 | iVar4 << 0x18) >> 0x18;
  pvVar2 = memcpy((void *)(iVar3 + (int)param_2),param_5,param_6);
  uVar1 = param_1 - (int)((int)pvVar2 + param_6) & 3;
  pvVar2 = memset((void *)((int)pvVar2 + param_6),0,uVar1);
  return (int)pvVar2 + uVar1;
}
