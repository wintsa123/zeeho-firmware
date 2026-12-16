// 功能：实现 rtw_get_stainfo：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、_rtw_memcmp、__local_bh_enable_ip，操作全局量 LAB_0004e4f0，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_stainfo
// 地址：0x4e458
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_stainfo(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_20 [2];
  byte local_1e [10];

  local_1e[0] = 0xff;
  local_1e[1] = 0xff;
  local_1e[2] = 0xff;
  local_1e[3] = 0xff;
  local_1e[4] = 0xff;
  local_1e[5] = 0xff;
  iVar4 = 0;
  if (param_2 != (byte *)0x0) {
    if ((*param_2 & 1) != 0) {
      param_2 = local_1e;
    }
    uVar3 = (uint)param_2[4] ^
            ((uint)param_2[3] ^
            ((uint)param_2[2] ^ ((uint)param_2[1] ^ (uint)*param_2 << 2) << 2) << 2) << 2;
    bVar1 = param_2[5];
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    iVar4 = (((uint)bVar1 ^ uVar3 << 2 ^ uVar3 >> 6) & 0x1f) + 2;
    piVar5 = *(int **)(param_1 + iVar4 * 8);
    while (iVar2 = rtw_end_of_queue_search(param_1 + iVar4 * 8,piVar5), iVar2 == 0) {
      iVar2 = _rtw_memcmp((int)piVar5 + 0x19,param_2,6);
      if (iVar2 == 1) {
        iVar4 = (int)(piVar5 + -2);
        goto LAB_0004e4f0;
      }
      piVar5 = (int *)*piVar5;
    }
    iVar4 = 0;
LAB_0004e4f0:
    __local_bh_enable_ip(0x4e4f0,0x200);
  }
  return iVar4;
}
