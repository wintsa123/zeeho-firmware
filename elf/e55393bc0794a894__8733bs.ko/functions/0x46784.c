// 功能：实现 tx_path_nss_set_default：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：tx_path_nss_set_default
// 地址：0x46784
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void tx_path_nss_set_default(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar1 = (uint *)(param_1 + 0x10);
  puVar2 = (undefined1 *)(param_2 + 4);
  uVar5 = 4;
  do {
    puVar1 = puVar1 + -1;
    *puVar1 = 0;
    uVar4 = 0;
    uVar3 = 0;
    do {
      if ((param_3 >> (uVar3 & 0xff) & 1) != 0) {
        *puVar1 = *puVar1 | 1 << (uVar3 & 0xff);
        uVar4 = uVar4 + 1 & 0xff;
        if (uVar4 == uVar5) break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    puVar2 = puVar2 + -1;
    *puVar2 = (char)uVar5;
    uVar5 = uVar5 - 1;
    if (uVar5 == 0) {
      return;
    }
  } while( true );
}
