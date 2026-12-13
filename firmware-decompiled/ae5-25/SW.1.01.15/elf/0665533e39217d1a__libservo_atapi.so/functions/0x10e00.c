// 功能：读取 ODDdrv_fd。
// 名称：getODDdrv_fd
// 地址：0x10e00
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int getODDdrv_fd(void)

{
  int iVar1;
  int param2;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (ODDdrv_fd < 1) {
    uVar2 = 0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param2 = 0;
    do {
      m_DevicePath._0_4_ = uVar2;
      m_DevicePath._4_4_ = uVar3;
      m_DevicePath._8_4_ = uVar4;
      m_DevicePath._12_4_ = uVar5;
      m_DevicePath._16_4_ = uVar2;
      m_DevicePath._20_4_ = uVar3;
      m_DevicePath._24_4_ = uVar4;
      m_DevicePath._28_4_ = uVar5;
      sprintf(m_DevicePath,"/dev/sr%d",param2);
      iVar1 = access(m_DevicePath,2);
      if ((-1 < iVar1) && (iVar1 = open64(m_DevicePath,0x802), -1 < iVar1)) {
        ODDdrv_fd = iVar1;
        return iVar1;
      }
      param2 = param2 + 1;
    } while (param2 != 10);
  }
  return ODDdrv_fd;
}
