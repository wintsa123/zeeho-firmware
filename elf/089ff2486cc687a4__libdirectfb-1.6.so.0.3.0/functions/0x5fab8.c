// 功能：实现 dfb_wm_dispatch_WindowAdd：解析输入并执行相应处理流程；调用 fusion_get_fusionee_pid、FUN_0005f454、dfb_wm_dispatch，根据条件分支处理，读写参数对象字段。
// 名称：dfb_wm_dispatch_WindowAdd
// 地址：0x5fab8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch_WindowAdd(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [168];
  uint local_28;
  undefined4 local_24;
  undefined4 uStack_20;

  local_e4 = 0;
  fusion_get_fusionee_pid(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x18),&local_e4);
  local_e0 = *(undefined4 *)(param_2 + 0xac);
  local_dc = *(undefined4 *)(param_2 + 0xb4);
  uStack_d8 = *(undefined4 *)(param_2 + 0x1c4);
  local_d4 = 0;
  uStack_20 = *(undefined4 *)(param_2 + 0x18);
  local_24 = local_e4;
  FUN_0005f454(auStack_d0,param_2 + 0xb8);
  uVar1 = *(uint *)(param_2 + 0xb0);
  local_28 = (uint)((uVar1 & 0x10) != 0);
  if ((int)(uVar1 << 0x1e) < 0) {
    local_28 = local_28 | 2;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    local_28 = local_28 | 4;
  }
  dfb_wm_dispatch(param_1,1,&local_e0,200);
  return;
}
