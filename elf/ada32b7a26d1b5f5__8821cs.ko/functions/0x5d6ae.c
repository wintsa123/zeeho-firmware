// 功能：实现 process_p2p_cross_connect_ie：初始化、分配或创建对象并建立所需关联；调用 memset、rtw_get_p2p_ie、rtw_get_p2p_attr_content，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：process_p2p_cross_connect_ie
// 地址：0x5d6ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool process_p2p_cross_connect_ie(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_120;
  uint local_11c;
  undefined1 auStack_118 [252];
  int local_1c;

  local_1c = 0;
  local_11c = 0;
  memset(auStack_118,0,0xfc);
  local_120 = 0;
  if (0xc < param_3) {
    iVar1 = rtw_get_p2p_ie(param_2 + 0xc,param_3 - 0xc,0,&local_1c);
    if (iVar1 != 0) {
      do {
        local_120 = 0x100;
        iVar2 = rtw_get_p2p_attr_content(iVar1,local_1c,10,&local_11c,&local_120);
        if (iVar2 != 0) {
          return (local_11c & 3) != 1;
        }
        iVar1 = rtw_get_p2p_ie(local_1c + iVar1,
                               ((param_3 - 0xc) - local_1c) - (iVar1 - (param_2 + 0xc)),0,&local_1c)
        ;
      } while (iVar1 != 0);
    }
  }
  return true;
}
