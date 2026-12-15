// 功能：实现 WebRtcAec_get_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x5d44、0x5f14，返回处理结果。
// 名称：WebRtcAec_get_config
// 地址：0x2b970
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_config(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != 0) {
    if (param_2 == (undefined2 *)0x0) {
      uVar1 = 0x2ee3;
    }
    else {
      if (*(short *)(param_1 + 0x24) == 0x2a) {
        *param_2 = *(undefined2 *)(param_1 + 0x14);
        param_2[1] = *(undefined2 *)(param_1 + 0x1a);
        iVar2 = *(int *)(param_1 + 0x60);
        param_2[2] = (short)*(undefined4 *)(iVar2 + 0x5d44);
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar2 + 0x5f14);
        return 0;
      }
      uVar1 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
  }
  return 0xffffffff;
}
