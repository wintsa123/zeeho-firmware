// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QRegion::detach、copy、QRegion，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x41b9d308
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::detach() */

void QRegion::detach(void)

{
  undefined4 *in_r0;
  undefined4 in_r1;
  undefined4 uVar1;
  undefined4 local_14 [2];

  if (*(int *)*in_r0 != 1) {
    local_14[0] = in_r1;
    copy();
    uVar1 = *in_r0;
    *in_r0 = local_14[0];
    local_14[0] = uVar1;
    ~QRegion((QRegion *)local_14);
  }
  return;
}
