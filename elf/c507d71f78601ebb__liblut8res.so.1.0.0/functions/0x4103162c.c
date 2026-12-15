// 功能：packImage：根据资源头创建 QImage，宽高取 param_1[0]/param_1[1]、像素数据为 param_2、格式 3(Indexed8)，并按 param_1[4] 的条目数从 param_1+5 拷贝调色板构造 QVector<uint> 后 setColorTable，返回堆分配的 QImage 指针。
// 名称：packImage
// 地址：0x4103162c
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* packImage(unsigned int*, unsigned char*) */

QImage * packImage(uint *param_1,uchar *param_2)

{
  QImage *pQVar1;
  uint uVar2;
  uint *local_20;
  QVector<unsigned_int> aQStack_1c [4];

  pQVar1 = operator_new(0x10);
  QImage::QImage(pQVar1,param_2,*param_1,param_1[1],3,0,0);
  uVar2 = param_1[4];
  if ((int)uVar2 < 1) {
    local_20 = (uint *)&DAT_82a3e83c;
  }
  else {
    local_20 = (uint *)QTypedArrayData<unsigned_int>::allocate(uVar2,0);
    local_20[1] = uVar2;
    memset((undefined1 *)((int)local_20 + local_20[3]),0,uVar2 << 2);
  }
  if (1 < *local_20) {
    if ((local_20[2] & 0x7fffffff) == 0) {
      local_20 = (uint *)QTypedArrayData<unsigned_int>::allocate(0,2);
    }
    else {
      QVector<unsigned_int>::reallocData
                ((QVector<unsigned_int> *)&local_20,local_20[1],local_20[2] & 0x7fffffff,0);
    }
  }
  memcpy((undefined1 *)(local_20[3] + (int)local_20),param_1 + 5,uVar2 << 2);
  QVector<unsigned_int>::QVector(aQStack_1c,(QVector *)&local_20);
  QImage::setColorTable(pQVar1,aQStack_1c);
  QVector<unsigned_int>::~QVector(aQStack_1c);
  QVector<unsigned_int>::~QVector((QVector<unsigned_int> *)&local_20);
  return pQVar1;
}
