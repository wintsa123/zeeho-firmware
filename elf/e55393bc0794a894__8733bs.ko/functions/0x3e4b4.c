// 功能：实现 _rtw_camid_search：查询、读取或获取所需数据；调用 cam_cache_chk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_camid_search
// 地址：0x3e4b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _rtw_camid_search(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0x34c) != '\0') {
    uVar2 = 0;
    do {
      iVar1 = cam_cache_chk(param_1,uVar2 & 0xff,param_2,param_3,param_4);
      if (iVar1 != 0) {
        return (int)(short)uVar2;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)(uint)*(byte *)(iVar3 + 0x34c));
  }
  return -1;
}
