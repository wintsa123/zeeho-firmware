// 功能：实现 store_uframe_periodic_max：设置、写入或发送数据；调用 kstrtouint、disableIRQinterrupts、_dev_info、allocated、dev_warn，使用字符串 "cannot decrease uframe_periodic_max because p…"，根据条件分支处理，包含循环遍历。
// 名称：store_uframe_periodic_max
// 地址：0x10dd8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
store_uframe_periodic_max(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_1c;

  puVar4 = *(undefined4 **)(param_1 + 0x4c);
  iVar1 = kstrtouint(param_3,0,&local_1c);
  if (iVar1 < 0) {
    param_4 = 0xffffffea;
  }
  else if (local_1c - 100 < 0x19) {
    disableIRQinterrupts();
    if (local_1c < (uint)puVar4[0xae]) {
      pbVar2 = (byte *)((int)puVar4 + 0x355);
      uVar3 = 0;
      do {
        pbVar2 = pbVar2 + 1;
        if (uVar3 < *pbVar2) {
          uVar3 = (uint)*pbVar2;
        }
      } while (pbVar2 != (byte *)((int)puVar4 + 0x395));
      if (local_1c < uVar3) {
        _dev_info(*puVar4,
                  "cannot decrease uframe_periodic_max because periodic bandwidth is already allocated (%u > %u)\n"
                 );
        return 0xffffffea;
      }
    }
    _dev_info(*puVar4,"setting max periodic bandwidth to %u%% (== %u usec/uframe)\n",
              (local_1c * 100) / 0x7d);
    if (local_1c != 100) {
      dev_warn(*puVar4,"max periodic bandwidth set is non-standard\n");
    }
    puVar4[0xae] = local_1c;
  }
  else {
    _dev_info(*puVar4,"rejecting invalid request for uframe_periodic_max=%u\n");
    param_4 = 0xffffffea;
  }
  return param_4;
}
