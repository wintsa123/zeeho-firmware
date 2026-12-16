// 功能：实现 dfb_wm_dispatch_WindowState：解析输入并执行相应处理流程；调用 dfb_wm_dispatch，根据条件分支处理，读写参数对象字段。
// 名称：dfb_wm_dispatch_WindowState
// 地址：0x5fb70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch_WindowState(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 local_10;
  uint local_c;

  local_10 = *(undefined4 *)(param_2 + 0xac);
  uVar1 = *(uint *)(param_2 + 0xb0);
  local_c = (uint)((uVar1 & 0x10) != 0);
  if ((int)(uVar1 << 0x1e) < 0) {
    local_c = local_c | 2;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    local_c = local_c | 4;
  }
  dfb_wm_dispatch(param_1,4,&local_10,8);
  return;
}
