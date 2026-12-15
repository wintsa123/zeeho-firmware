// 功能：实现 _alloc_mgtxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw_alloc_xmitframe_ext、rtw_alloc_xmitframe_once、printk、s、rtw_alloc_xmitbuf_ext，使用字符串 "%s%sRTW: %s(%s) alloc xmitframe fail, once:%d…"，根据条件分支处理，读写参数对象字段。
// 名称：_alloc_mgtxmitframe
// 地址：0x2e7d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _alloc_mgtxmitframe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = rtw_alloc_xmitframe_ext();
  }
  else {
    iVar1 = rtw_alloc_xmitframe_once();
  }
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) alloc xmitframe fail, once:%d\n",&_LC1,&_LC1,"_alloc_mgtxmitframe",
             *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x46a4),param_2);
    }
  }
  else {
    iVar2 = rtw_alloc_xmitbuf_ext(param_1);
    if (iVar2 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) alloc xmitbuf fail\n",&_LC1,&_LC1,"_alloc_mgtxmitframe",
               *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x46a4));
      }
      rtw_free_xmitframe(param_1,iVar1);
      iVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0xd0) = 3;
      *(int *)(iVar1 + 0xdc) = iVar2;
      *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar2 + 0x10);
      *(int *)(iVar2 + 0x14) = iVar1;
    }
  }
  return iVar1;
}
