// 功能：实现 rtw_get_sec_camid：查询、读取或获取所需数据；调用 _rtw_sec_camid_is_used、__local_bh_enable_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_sec_camid
// 地址：0x3e310
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_sec_camid(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_a0 [128];

  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar2 = 0;
  if (*(char *)(iVar5 + 0x34c) != '\0') {
    uVar3 = 0;
    uVar4 = 0;
    do {
      iVar1 = _rtw_sec_camid_is_used(iVar5 + 0x344,uVar3 & 0xff);
      uVar2 = uVar4;
      if (iVar1 != 0) {
        uVar2 = uVar4 + 1 & 0xff;
        *(char *)(param_3 + uVar4) = (char)uVar3;
        if (uVar2 == param_2) {
          uVar2 = param_2;
          break;
        }
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar2;
    } while ((int)uVar3 < (int)(uint)*(byte *)(iVar5 + 0x34c));
  }
  __local_bh_enable_ip(0x3e366,0x200);
  return uVar2;
}
