// 功能：实现 allGray：处理相关业务逻辑；调用 QImage::allGray、FUN_41af4dd8、constScanLine、FUN_41af4e70，操作全局量 DAT_41bf9ec8、DAT_41bf9ca4，按多分支选择处理路径，包含循环遍历。
// 名称：allGray
// 地址：0x41af1120
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::allGray() const */

undefined4 __thiscall QImage::allGray(QImage *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  int iVar11;
  undefined1 auStack_2028 [8196];

  iVar5 = *(int *)(this + 0xc);
  if (iVar5 != 0) {
    switch(*(int *)(iVar5 + 0x20)) {
    case 1:
    case 2:
    case 3:
      iVar11 = *(int *)(iVar5 + 0x18);
      iVar10 = *(int *)(iVar11 + 4);
      for (iVar5 = 0; iVar5 < iVar10; iVar5 = iVar5 + 1) {
        iVar7 = FUN_41af4dd8(*(undefined4 *)(iVar11 + iVar5 * 4 + *(int *)(iVar11 + 0xc)));
        if (iVar7 == 0) {
          return 0;
        }
      }
      break;
    case 4:
    case 5:
    case 6:
    case 0x10:
    case 0x11:
    case 0x12:
      for (iVar5 = 0; iVar5 < *(int *)(*(int *)(this + 0xc) + 8); iVar5 = iVar5 + 1) {
        iVar11 = constScanLine(this,iVar5);
        iVar7 = *(int *)(*(int *)(this + 0xc) + 4);
        for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
          iVar4 = FUN_41af4dd8(*(undefined4 *)(iVar11 + iVar10 * 4));
          if (iVar4 == 0) {
            return 0;
          }
        }
      }
      break;
    case 7:
      for (iVar5 = 0; iVar5 < *(int *)(*(int *)(this + 0xc) + 8); iVar5 = iVar5 + 1) {
        iVar11 = constScanLine(this,iVar5);
        iVar7 = *(int *)(*(int *)(this + 0xc) + 4);
        for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
          FUN_41af4e70(*(undefined2 *)(iVar11 + iVar10 * 2));
          iVar4 = FUN_41af4dd8();
          if (iVar4 == 0) {
            return 0;
          }
        }
      }
      break;
    default:
      iVar5 = *(int *)(iVar5 + 0x20) * 0x1c;
      pcVar6 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar5) * 4);
      for (iVar11 = 0; iVar11 < *(int *)(*(int *)(this + 0xc) + 8); iVar11 = iVar11 + 1) {
        uVar1 = constScanLine(this,iVar11);
        for (iVar10 = 0; iVar10 < *(int *)(*(int *)(this + 0xc) + 4); iVar10 = iVar10 + iVar7) {
          iVar7 = *(int *)(*(int *)(this + 0xc) + 4) - iVar10;
          if (0x7ff < iVar7) {
            iVar7 = 0x800;
          }
          uVar2 = (*pcVar6)(auStack_2028,uVar1,iVar10,iVar7);
          puVar3 = (undefined4 *)
                   (**(code **)(&DAT_41bf9ca8 + iVar5))
                             (auStack_2028,uVar2,iVar7,&DAT_41bf9c98 + iVar5,0);
          puVar8 = puVar3;
          do {
            puVar9 = puVar8 + 1;
            iVar4 = FUN_41af4dd8(*puVar8);
            if (iVar4 == 0) {
              return 0;
            }
            puVar8 = puVar9;
          } while (puVar3 + iVar7 != puVar9);
        }
      }
    }
  }
  return 1;
}
