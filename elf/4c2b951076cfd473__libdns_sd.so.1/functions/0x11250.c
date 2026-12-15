// 功能：实现 TXTRecordSetValue：设置、写入或发送数据；调用 TXTRecordRemoveValue、malloc、memcpy、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：TXTRecordSetValue
// 地址：0x11250
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 TXTRecordSetValue(int *param_1,byte *param_2,size_t param_3,void *param_4)

{
  ushort uVar1;
  void *pvVar2;
  byte *pbVar3;
  uint __n;
  uint uVar4;
  int iVar5;
  size_t __n_00;
  int iVar6;
  void *__src;
  int iVar7;

  pbVar3 = param_2;
  do {
    uVar4 = (uint)*pbVar3;
    if (uVar4 == 0) {
      __n_00 = (int)pbVar3 - (int)param_2;
      if (param_4 == (void *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_3 + 1;
      }
      uVar4 = __n_00 + 1 + iVar5;
      if ((__n_00 == 0) || (0xff < uVar4)) {
        return 0xfffefff3;
      }
      TXTRecordRemoveValue(param_1,param_2,pbVar3 + 1,iVar5,param_1,param_2,param_3);
      __n = (uint)*(ushort *)((int)param_1 + 6);
      uVar4 = uVar4 + __n;
      if (*(ushort *)(param_1 + 1) < uVar4) {
        if (0xffff < uVar4) {
          return 0xfffefff3;
        }
        pvVar2 = malloc(uVar4);
        if (pvVar2 == (void *)0x0) {
          return 0xfffefffd;
        }
        __src = (void *)*param_1;
        memcpy(pvVar2,__src,__n);
        if ((short)param_1[2] != 0) {
          free(__src);
        }
        *param_1 = (int)pvVar2;
        *(short *)(param_1 + 1) = (short)uVar4;
        *(undefined2 *)(param_1 + 2) = 1;
      }
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar6 = *param_1;
      iVar7 = iVar6 + (uint)uVar1;
      pvVar2 = memcpy((void *)(iVar7 + 1),param_2,__n_00);
      iVar5 = (int)pvVar2 + __n_00;
      if (param_4 != (void *)0x0) {
        *(undefined1 *)((int)pvVar2 + __n_00) = 0x3d;
        memcpy((void *)(iVar5 + 1),param_4,param_3);
        iVar5 = iVar5 + 1 + param_3;
      }
      iVar5 = iVar5 - iVar7;
      *(char *)(iVar6 + (uint)uVar1) = (char)iVar5 + -1;
      *(short *)((int)param_1 + 6) = (short)iVar5 + *(short *)((int)param_1 + 6);
      return 0;
    }
    if (0x5e < uVar4 - 0x20) {
      return 0xfffefff3;
    }
    pbVar3 = pbVar3 + 1;
  } while (uVar4 != 0x3d);
  return 0xfffefff3;
}
