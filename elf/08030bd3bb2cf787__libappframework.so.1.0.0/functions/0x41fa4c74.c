// 功能：UI 管理器单例获取：全局 gImplicitUIManagerImpl 为空时构造 UIManagerIpml 并用 QSharedPointer 包装存入全局，返回共享指针拷贝。
// 名称：self
// 地址：0x41fa4c74
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::self() */

void spappframework::UIManagerIpml::self(void)

{
  UIManagerIpml *in_r0;
  UIManagerIpml *pUVar1;
  int *piVar2;
  int *in_r1;
  UIManagerIpml *local_20;
  int *local_1c;

  local_20 = in_r0;
  local_1c = in_r1;
  if ((UIManagerIpml *)gImplicitUIManagerImpl == (UIManagerIpml *)0x0) {
    pUVar1 = operator_new(0x5c);
    UIManagerIpml(pUVar1);
    local_20 = pUVar1;
    piVar2 = operator_new(0x10);
    piVar2[3] = (int)pUVar1;
    piVar2[2] = (int)QtSharedPointer::
                     ExternalRefCountWithCustomDeleter<spappframework::UIManagerIpml,QtSharedPointer::NormalDeleter>
                     ::deleter;
    *piVar2 = 1;
    piVar2[1] = 1;
    local_1c = gImplicitUIManagerImpl._4_4_;
    pUVar1 = (UIManagerIpml *)gImplicitUIManagerImpl;
    gImplicitUIManagerImpl._0_4_ = local_20;
    local_20 = pUVar1;
    gImplicitUIManagerImpl._4_4_ = piVar2;
    QSharedPointer<spappframework::UIManagerIpml>::~QSharedPointer
              ((QSharedPointer<spappframework::UIManagerIpml> *)&local_20);
  }
  piVar2 = gImplicitUIManagerImpl._4_4_;
  *(UIManagerIpml **)in_r0 = (UIManagerIpml *)gImplicitUIManagerImpl;
  *(int **)(in_r0 + 4) = piVar2;
  if (piVar2 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar2);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(in_r0 + 4) + 4));
  }
  return;
}
