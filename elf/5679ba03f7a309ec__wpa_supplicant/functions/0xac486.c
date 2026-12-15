// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、out、FUN_000aea78、FUN_000abe54、FUN_00020f7a，使用字符串 "SSL: %lu bytes left to be sent out (of total …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ac486
// 地址：0xac486
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ac486(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int *param_6)

{
  byte *pbVar1;
  undefined1 *puVar2;
  void *__dest;
  int iVar3;
  uint __n;
  byte bVar4;
  undefined4 uVar5;
  void *__src;
  uint uVar6;
  bool bVar7;

  if (param_1[1] != 0) {
    iVar3 = *(int *)(param_1[1] + 4);
    __n = iVar3 - param_1[2];
    FUN_000204c8(2,"SSL: %lu bytes left to be sent out (of total %lu bytes)",__n,iVar3,param_4);
    uVar6 = param_1[3];
    bVar7 = __n <= uVar6;
    if (!bVar7) {
      FUN_000204c8(2,"SSL: sending %lu bytes, more fragments will follow",uVar6);
      __n = uVar6;
    }
    if ((param_1[2] == 0) && (((uint)param_1[3] < *(uint *)(param_1[1] + 4) || (param_1[8] != 0))))
    {
      uVar6 = 1;
    }
    else if ((param_2 == 0x19) && (param_3 == 0)) {
      iVar3 = FUN_000aea78(*(undefined4 *)(param_1[9] + 0xa8),*param_1);
      uVar6 = (uint)(iVar3 == 0);
    }
    else {
      uVar6 = 0;
    }
    iVar3 = FUN_000abe54(param_2,__n + 1 + uVar6 * 4,param_4);
    *param_6 = iVar3;
    if (iVar3 != 0) {
      bVar4 = (byte)param_3;
      pbVar1 = (byte *)FUN_00020f7a(iVar3,1);
      if (!bVar7) {
        bVar4 = bVar4 | 0x40;
      }
      *pbVar1 = bVar4;
      if (uVar6 != 0) {
        *pbVar1 = *pbVar1 | 0x80;
        uVar5 = *(undefined4 *)(param_1[1] + 4);
        puVar2 = (undefined1 *)FUN_00020f7a(*param_6,4);
        puVar2[3] = (char)uVar5;
        *puVar2 = (char)((uint)uVar5 >> 0x18);
        puVar2[1] = (char)((uint)uVar5 >> 0x10);
        puVar2[2] = (char)((uint)uVar5 >> 8);
      }
      __src = (void *)(*(int *)(param_1[1] + 8) + param_1[2]);
      if (__src != (void *)0x0) {
        __dest = (void *)FUN_00020f7a(*param_6,__n);
        memcpy(__dest,__src,__n);
      }
      param_1[2] = __n + param_1[2];
      if (!bVar7) {
        return param_5;
      }
      FUN_000ac458(param_1);
      return param_5;
    }
  }
  return 0xffffffff;
}
