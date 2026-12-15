// 功能：读取 psd_data_88xx。
// 名称：get_psd_data_88xx
// 地址：0xbb286
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_psd_data_88xx(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x1ba),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x1ba)) {
    if (*(int *)(param_1 + 0x1ac) == 2) {
      uVar3 = *(uint *)(param_2 + 4);
      *(short *)(param_1 + 0x1b0) = (short)(uVar3 >> 0x10);
      if (*(int *)(param_1 + 0x1b4) == 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120));
        *(undefined4 *)(param_1 + 0x1b4) = uVar2;
      }
      if ((uVar3 & 0x7f) == 0) {
        *(ushort *)(param_1 + 0x1b2) = (ushort)(uVar3 >> 8) & 0xff;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x50))
                (*(undefined4 *)(param_1 + 0x120),
                 (uVar3 & 0x7f) * (uint)*(ushort *)(param_1 + 0x1b2) + *(int *)(param_1 + 0x1b4),
                 param_2 + 10,uVar3 >> 8 & 0xff);
      if ((*(uint *)(param_2 + 4) & 0x80) != 0) {
        *(undefined4 *)(param_1 + 0x1ac) = 4;
        (**(code **)(*(int *)(param_1 + 300) + 0x74))
                  (*(undefined4 *)(param_1 + 0x120),0xc,4,*(undefined4 *)(param_1 + 0x1b4),
                   *(undefined2 *)(param_1 + 0x1b0));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not cmd sending\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x1ba),bVar1);
  }
  return 0;
}
