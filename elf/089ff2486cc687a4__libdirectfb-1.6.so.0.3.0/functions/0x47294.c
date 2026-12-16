// 功能：实现 dfb_font_cache_row_init：初始化、分配或创建对象并建立所需关联；调用 dfb_surface_create_simple、direct_messages_derror，使用字符串 "Core/Font: Could not create font surface! "，根据条件分支处理，读写参数对象字段。
// 名称：dfb_font_cache_row_init
// 地址：0x47294
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_cache_row_init(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = *(int *)(param_2 + 0xc);
  uVar3 = (uint)(iVar2 != 0x211780 && iVar2 != 0x200801);
  if (iVar2 == 0x300c02) {
    uVar3 = 0;
  }
  if (iVar2 == 0x400c03) {
    uVar3 = 0;
  }
  if (iVar2 == 0x418c04) {
    uVar3 = 0;
  }
  if (iVar2 == 0x100407) {
    uVar3 = 0;
  }
  if (iVar2 == -0x7fbe73f3) {
    uVar3 = 0;
  }
  if (iVar2 == 0x212711) {
    uVar3 = 0;
  }
  if (iVar2 == 0x311917) {
    uVar3 = 0;
  }
  if (iVar2 == 0x316918) {
    uVar3 = 0;
  }
  if (iVar2 == 0x300919) {
    uVar3 = 0;
  }
  if (iVar2 == 0x20061b) {
    uVar3 = 0;
  }
  if (iVar2 == 0x417c26) {
    uVar3 = 0;
  }
  if (iVar2 - 0x214612U < 2) {
    uVar3 = 0;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar2 - 0x20079cU < 2) {
    uVar3 = 0;
  }
  *(int *)(param_1 + 0x10) = param_2;
  if (uVar3 == 0) {
    uVar4 = 1;
  }
  else {
    if (iVar2 + 0xf7eff9f7U < 0xc) {
      uVar3 = ~(0x843U >> (iVar2 + 0xf7eff9f7U & 0xff)) & 1;
    }
    if (((iVar2 - 0x200806U & 0xfffffffd) == 0 ||
         (iVar2 == 0x10100824 ||
         (iVar2 == 0x300c22 ||
         (iVar2 == 0x418c21 || (iVar2 == 0x20100c1f || (iVar2 == 0x10100810 || iVar2 == 0x418c15))))
         )) || (uVar4 = uVar3 ^ 1, uVar3 == 0)) {
      uVar4 = 2;
    }
  }
  iVar2 = dfb_surface_create_simple
                    (*(undefined4 *)(iVar1 + 4),*(undefined4 *)(param_2 + 0x14),
                     *(undefined4 *)(param_2 + 8),iVar2,uVar4,*(undefined4 *)(param_2 + 0x10),8,
                     *(undefined4 *)(dfb_config + 0x6a8),0,param_1 + 0x20);
  if ((iVar2 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar2;
  }
  direct_messages_derror(iVar2,"Core/Font: Could not create font surface!\n");
  return iVar2;
}
