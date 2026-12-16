// 功能：实现 _lzo1c_store_run：设置、写入或发送数据；调用 memcpy，操作全局量 LAB_00019c72，根据条件分支处理，包含循环遍历。
// 名称：_lzo1c_store_run
// 地址：0x19bbc
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

char * _lzo1c_store_run(char *param_1,char *param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;

  if (0x1ff < param_3) {
    if (0x7fff < param_3) {
      uVar2 = param_3 - 0x8000;
      pcVar3 = param_1 + 2;
      iVar5 = (uVar2 >> 0xf) + 1;
      pcVar4 = param_2;
      do {
        pcVar3[-2] = '\0';
        pcVar3[-1] = -1;
        pcVar6 = pcVar4 + 0x8000;
        pvVar1 = memcpy(pcVar3,pcVar4,0x8000);
        pcVar3 = (char *)((int)pvVar1 + 0x8002);
        pcVar4 = pcVar6;
      } while (pcVar6 != param_2 + iVar5 * 0x8000);
      param_3 = param_3 & 0x7fff;
      param_1 = param_1 + iVar5 * 0x8002;
      param_2 = param_2 + (uVar2 & 0xffff8000) + 0x8000;
    }
    iVar5 = 6;
    uVar2 = 0x4000;
    do {
      while (uVar2 <= param_3) {
        *param_1 = '\0';
        param_1[1] = (char)iVar5 + -8;
        param_3 = param_3 - uVar2;
        pvVar1 = memcpy(param_1 + 2,param_2,uVar2);
        iVar5 = iVar5 + -1;
        param_2 = param_2 + uVar2;
        param_1 = (char *)((int)pvVar1 + uVar2);
        uVar2 = uVar2 >> 1;
        if (iVar5 == 0) goto LAB_00019c72;
      }
      iVar5 = iVar5 + -1;
      uVar2 = uVar2 >> 1;
    } while (iVar5 != 0);
  }
LAB_00019c72:
  if (0x117 < param_3) {
    pcVar3 = param_1 + 2;
    pcVar4 = param_2;
    do {
      pcVar3[-2] = '\0';
      pcVar3[-1] = -8;
      param_2 = pcVar4 + 0x118;
      pvVar1 = memcpy(pcVar3,pcVar4,0x118);
      param_3 = param_3 - 0x118;
      param_1 = (char *)((int)pvVar1 + 0x118);
      pcVar3 = (char *)((int)pvVar1 + 0x11a);
      pcVar4 = param_2;
    } while (0x117 < param_3);
  }
  if (param_3 < 0x20) {
    if (param_3 != 0) {
      *param_1 = (char)param_3;
      pcVar4 = param_1;
      pcVar3 = param_2;
      do {
        pcVar6 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = *pcVar3;
        pcVar3 = pcVar6;
      } while (pcVar6 != param_2 + param_3);
      return param_1 + param_3 + 1;
    }
  }
  else {
    *param_1 = '\0';
    pcVar4 = param_1 + 1;
    *pcVar4 = (char)param_3 + -0x20;
    pcVar3 = param_2;
    do {
      pcVar6 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = *pcVar3;
      pcVar3 = pcVar6;
    } while (pcVar6 != param_2 + param_3);
    param_1 = param_1 + param_3 + 2;
  }
  return param_1;
}
