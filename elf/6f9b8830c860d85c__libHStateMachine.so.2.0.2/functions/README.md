<!-- index_readmes.py -->

# libHStateMachine.so.2.0.2 · ARM:LE:32:v8 · 6f9b8830c860 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 392 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x18a8e → 0x18b70 → 0x18b84 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x180ec–0x1cedc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x180ec](0x180ec.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1810c](0x1810c.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x18118](0x18118.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x18124](0x18124.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x18130](0x18130.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x1813c](0x1813c.c) | `HierarchicalStateMachine::SmHandler::addState` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::addState 的调用。 | 已注释 | — |
| [0x18148](0x18148.c) | `HierarchicalStateMachine::Looper::Looper` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::Looper 的调用。 | 已注释 | — |
| [0x18154](0x18154.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x18160](0x18160.c) | `HierarchicalStateMachine::SmHandler::SmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::SmHandler 的调用。 | 已注释 | — |
| [0x1816c](0x1816c.c) | `HierarchicalStateMachine::Looper::setName` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::setName 的调用。 | 已注释 | — |
| [0x18178](0x18178.c) | `HierarchicalStateMachine::SmHandler::performTransitions` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::performTransitions 的调用。 | 已注释 | — |
| [0x18184](0x18184.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18190](0x18190.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x1819c](0x1819c.c) | `HierarchicalStateMachine::LogRec::update` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::update 的调用。 | 已注释 | — |
| [0x181a8](0x181a8.c) | `plt__ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv` | 0x1c914 的过程链接表入口，通过槽 0x2f040 转发到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件定义在 0x1c830。 | 已注释、重点复核 | resolved 0x181b4 通过 PLT 间接跳转 原入口警告：0x181b4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv 定义在同一 ELF 内（索引地址 0x1c830，函数 shutdown，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x1c830，实际绑定由动态链接器决定 |
| [0x181b8](0x181b8.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x181c4](0x181c4.c) | `HierarchicalStateMachine::Looper::requestStop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::requestStop 的调用。 | 已注释 | — |
| [0x181d0](0x181d0.c) | `HierarchicalStateMachine::Message::setTarget` | 通过过程链接表转发对 HierarchicalStateMachine::Message::setTarget 的调用。 | 已注释 | — |
| [0x181dc](0x181dc.c) | `<EXTERNAL>::std::__throw_out_of_range_fmt` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range\_fmt 的调用。 | 已注释 | — |
| [0x181e8](0x181e8.c) | `libgcc_s.so.1::__aeabi_ldivmod` | 通过过程链接表转发对 libgcc\_s.so.1::\_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x181f4](0x181f4.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x18200](0x18200.c) | `HierarchicalStateMachine::Looper::stop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::stop 的调用。 | 已注释 | — |
| [0x1820c](0x1820c.c) | `HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack 的调用。 | 已注释 | — |
| [0x18218](0x18218.c) | `std::__cxx11::list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::insert` | 通过过程链接表转发对 std::\_\_cxx11::list::insert 的调用。 | 已注释 | — |
| [0x18224](0x18224.c) | `HierarchicalStateMachine::Handler::sendMessageDelayed` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessageDelayed 的调用。 | 已注释 | — |
| [0x18230](0x18230.c) | `HierarchicalStateMachine::Handler::~Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::\~Handler 的调用。 | 已注释 | — |
| [0x1823c](0x1823c.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x18248](0x18248.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x18254](0x18254.c) | `Semaphore::~Semaphore` | 通过过程链接表转发对 Semaphore::\~Semaphore 的调用。 | 已注释 | — |
| [0x18260](0x18260.c) | `HierarchicalStateMachine::Handler::sendMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessage 的调用。 | 已注释 | — |
| [0x18278](0x18278.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18284](0x18284.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x18288](0x18288.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x18294](0x18294.c) | `HierarchicalStateMachine::Looper::post` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::post 的调用。 | 已注释 | — |
| [0x182a0](0x182a0.c) | `HierarchicalStateMachine::Mutex::Mutex` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::Mutex 的调用。 | 已注释 | — |
| [0x182ac](0x182ac.c) | `HierarchicalStateMachine::Autolock::~Autolock` | 通过过程链接表转发对 HierarchicalStateMachine::Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x182b8](0x182b8.c) | `HierarchicalStateMachine::Thread::setName` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::setName 的调用。 | 已注释 | — |
| [0x182c4](0x182c4.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::_M_realloc_insert<HierarchicalStateMachine::Message_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x182d0](0x182d0.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x182dc](0x182dc.c) | `std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x182e8](0x182e8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x182f4](0x182f4.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x18300](0x18300.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x1830c](0x1830c.c) | `HierarchicalStateMachine::Looper::~Looper` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::\~Looper 的调用。 | 已注释 | — |
| [0x18318](0x18318.c) | `HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue 的调用。 | 已注释 | — |
| [0x18324](0x18324.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x18330](0x18330.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 通过过程链接表转发对 HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::\~WorkQueueThread 的调用。 | 已注释 | — |
| [0x1833c](0x1833c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18348](0x18348.c) | `HierarchicalStateMachine::Message::~Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::\~Message 的调用。 | 已注释 | — |
| [0x18354](0x18354.c) | `HierarchicalStateMachine::Thread::join` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::join 的调用。 | 已注释 | — |
| [0x18360](0x18360.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x1836c](0x1836c.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x18378](0x18378.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18388](0x18388.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x18394](0x18394.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x183a0](0x183a0.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x183ac](0x183ac.c) | `HierarchicalStateMachine::Mutex::lock` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::lock 的调用。 | 已注释 | — |
| [0x183b8](0x183b8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x183c4](0x183c4.c) | `HierarchicalStateMachine::SmHandler::cleanupAfterQuitting` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::cleanupAfterQuitting 的调用。 | 已注释 | — |
| [0x183d0](0x183d0.c) | `HierarchicalStateMachine::AutoTrace::~AutoTrace` | 通过过程链接表转发对 HierarchicalStateMachine::AutoTrace::\~AutoTrace 的调用。 | 已注释 | — |
| [0x183dc](0x183dc.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x183e8](0x183e8.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x183f4](0x183f4.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x18400](0x18400.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::\~SmHandler 的调用。 | 已注释 | — |
| [0x1840c](0x1840c.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x1841c](0x1841c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x18428](0x18428.c) | `HierarchicalStateMachine::Thread::start` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::start 的调用。 | 已注释 | — |
| [0x18434](0x18434.c) | `std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::_M_clear` | 通过过程链接表转发对 std::\_\_cxx11::\_List\_base::\_M\_clear 的调用。 | 已注释 | — |
| [0x18440](0x18440.c) | `HierarchicalStateMachine::LogRec::~LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::\~LogRec 的调用。 | 已注释 | — |
| [0x1844c](0x1844c.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x18458](0x18458.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::LooperThread::\~LooperThread 的调用。 | 已注释 | — |
| [0x18464](0x18464.c) | `HierarchicalStateMachine::Autolock::Autolock` | 通过过程链接表转发对 HierarchicalStateMachine::Autolock::Autolock 的调用。 | 已注释 | — |
| [0x18470](0x18470.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x1847c](0x1847c.c) | `HierarchicalStateMachine::Looper::start` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::start 的调用。 | 已注释 | — |
| [0x18488](0x18488.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\_Deque\_base 的调用。 | 已注释 | — |
| [0x18494](0x18494.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x184a0](0x184a0.c) | `HierarchicalStateMachine::SmHandler::setupInitialStateStack` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::setupInitialStateStack 的调用。 | 已注释 | — |
| [0x184ac](0x184ac.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::clear` | 通过过程链接表转发对 std::vector::clear 的调用。 | 已注释 | — |
| [0x184b8](0x184b8.c) | `HierarchicalStateMachine::SmHandler::getCurrentState` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::getCurrentState 的调用。 | 已注释 | — |
| [0x184c4](0x184c4.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x184d0](0x184d0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x184dc](0x184dc.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x184e8](0x184e8.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x184ec](0x184ec.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x184f8](0x184f8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18504](0x18504.c) | `HierarchicalStateMachine::AutoTrace::AutoTrace` | 通过过程链接表转发对 HierarchicalStateMachine::AutoTrace::AutoTrace 的调用。 | 已注释 | — |
| [0x18510](0x18510.c) | `HierarchicalStateMachine::Message::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::Message::operator= 的调用。 | 已注释 | — |
| [0x1851c](0x1851c.c) | `HierarchicalStateMachine::Handler::Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::Handler 的调用。 | 已注释 | — |
| [0x18528](0x18528.c) | `<EXTERNAL>::pthread_setschedparam` | 通过过程链接表转发对 pthread\_setschedparam 的调用。 | 已注释 | — |
| [0x18534](0x18534.c) | `HierarchicalStateMachine::Looper::postAtFrontOfQueue` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::postAtFrontOfQueue 的调用。 | 已注释 | — |
| [0x18540](0x18540.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x1854c](0x1854c.c) | `HierarchicalStateMachine::SmHandler::completeConstruction` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::completeConstruction 的调用。 | 已注释 | — |
| [0x18558](0x18558.c) | `HierarchicalStateMachine::SmHandler::quit` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::quit 的调用。 | 已注释 | — |
| [0x18564](0x18564.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x18568](0x18568.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x18574](0x18574.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x18580](0x18580.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>` | 通过过程链接表转发对 std::deque::\_M\_push\_back\_aux 的调用。 | 已注释 | — |
| [0x1858c](0x1858c.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x18598](0x18598.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x185a4](0x185a4.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x185b0](0x185b0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x185bc](0x185bc.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x185c8](0x185c8.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x185d4](0x185d4.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x185e0](0x185e0.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x185ec](0x185ec.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x185f8](0x185f8.c) | `HierarchicalStateMachine::SmHandler::createSmHandler` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::createSmHandler 的调用。 | 已注释 | — |
| [0x18604](0x18604.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x18610](0x18610.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x1861c](0x1861c.c) | `HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter 的调用。 | 已注释 | — |
| [0x18628](0x18628.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x18644](0x18644.c) | `HierarchicalStateMachine::Handler::checkParams` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::checkParams 的调用。 | 已注释 | — |
| [0x18650](0x18650.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x1865c](0x1865c.c) | `HierarchicalStateMachine::Thread::yield` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::yield 的调用。 | 已注释 | — |
| [0x18668](0x18668.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::clear` | 通过过程链接表转发对 std::vector::clear 的调用。 | 已注释 | — |
| [0x18678](0x18678.c) | `HierarchicalStateMachine::atomic::add` | 通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。 | 已注释 | — |
| [0x18684](0x18684.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x18690](0x18690.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>` | 通过过程链接表转发对 std::pair::pair 的调用。 | 已注释 | — |
| [0x1869c](0x1869c.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x186a8](0x186a8.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x186b4](0x186b4.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x186c0](0x186c0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x186cc](0x186cc.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::obtainMessage 的调用。 | 已注释 | — |
| [0x186d8](0x186d8.c) | `Semaphore::up` | 通过过程链接表转发对 Semaphore::up 的调用。 | 已注释 | — |
| [0x186e4](0x186e4.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x186f0](0x186f0.c) | `HierarchicalStateMachine::SmHandler::quitNow` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::quitNow 的调用。 | 已注释 | — |
| [0x186fc](0x186fc.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::obtainMessage 的调用。 | 已注释 | — |
| [0x18708](0x18708.c) | `HierarchicalStateMachine::Looper::loop` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::loop 的调用。 | 已注释 | — |
| [0x18714](0x18714.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18720](0x18720.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::~pair` | 通过过程链接表转发对 std::pair::\~pair 的调用。 | 已注释 | — |
| [0x1872c](0x1872c.c) | `std::operator-` | 通过过程链接表转发对 std::operator- 的调用。 | 已注释 | — |
| [0x18738](0x18738.c) | `<EXTERNAL>::pthread_condattr_destroy` | 通过过程链接表转发对 pthread\_condattr\_destroy 的调用。 | 已注释 | — |
| [0x18744](0x18744.c) | `HierarchicalStateMachine::SmHandler::processMsg` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::processMsg 的调用。 | 已注释 | — |
| [0x18750](0x18750.c) | `HierarchicalStateMachine::reference_count::dec` | 通过过程链接表转发对 HierarchicalStateMachine::reference\_count::dec 的调用。 | 已注释 | — |
| [0x1875c](0x1875c.c) | `HierarchicalStateMachine::SmHandler::invokeEnterMethods` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::invokeEnterMethods 的调用。 | 已注释 | — |
| [0x18768](0x18768.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x18774](0x18774.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x18780](0x18780.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=` | 通过过程链接表转发对 std::vector::operator= 的调用。 | 已注释 | — |
| [0x1878c](0x1878c.c) | `HierarchicalStateMachine::Handler::~Handler` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::\~Handler 的调用。 | 已注释 | — |
| [0x18798](0x18798.c) | `HierarchicalStateMachine::Message::Message` | 通过过程链接表转发对 HierarchicalStateMachine::Message::Message 的调用。 | 已注释 | — |
| [0x187a4](0x187a4.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x187b0](0x187b0.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~_Deque_base` | 通过过程链接表转发对 std::\_Deque\_base::\~\_Deque\_base 的调用。 | 已注释 | — |
| [0x187bc](0x187bc.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::promote 的调用。 | 已注释 | — |
| [0x187c8](0x187c8.c) | `std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>` | 通过过程链接表转发对 std::\_Destroy\_aux::\_\_destroy 的调用。 | 已注释 | — |
| [0x187d4](0x187d4.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x187e0](0x187e0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x187ec](0x187ec.c) | `Semaphore::down` | 通过过程链接表转发对 Semaphore::down 的调用。 | 已注释 | — |
| [0x187f8](0x187f8.c) | `HierarchicalStateMachine::SmHandler::transitionTo` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::transitionTo 的调用。 | 已注释 | — |
| [0x18804](0x18804.c) | `Semaphore::Semaphore` | 通过过程链接表转发对 Semaphore::Semaphore 的调用。 | 已注释 | — |
| [0x18810](0x18810.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x1881c](0x1881c.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18828](0x18828.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x18834](0x18834.c) | `HierarchicalStateMachine::atomic::add` | 通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。 | 已注释 | — |
| [0x18840](0x18840.c) | `HierarchicalStateMachine::Looper::GetNowUs` | 通过过程链接表转发对 HierarchicalStateMachine::Looper::GetNowUs 的调用。 | 已注释 | — |
| [0x1884c](0x1884c.c) | `HierarchicalStateMachine::Handler::setObj` | 通过过程链接表转发对 HierarchicalStateMachine::Handler::setObj 的调用。 | 已注释 | — |
| [0x18858](0x18858.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::shared\_ptr 的调用。 | 已注释 | — |
| [0x18864](0x18864.c) | `HierarchicalStateMachine::Thread::~Thread` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x18870](0x18870.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x1887c](0x1887c.c) | `<EXTERNAL>::pthread_condattr_init` | 通过过程链接表转发对 pthread\_condattr\_init 的调用。 | 已注释 | — |
| [0x18888](0x18888.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x18894](0x18894.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x188a0](0x188a0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x188ac](0x188ac.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x188b8](0x188b8.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~deque` | 通过过程链接表转发对 std::deque::\~deque 的调用。 | 已注释 | — |
| [0x188c4](0x188c4.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x188d0](0x188d0.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x188dc](0x188dc.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x188e8](0x188e8.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>` | 通过过程链接表转发对 std::\_\_uninitialized\_copy::\_\_uninit\_copy 的调用。 | 已注释 | — |
| [0x188f4](0x188f4.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::~vector` | 通过过程链接表转发对 std::vector::\~vector 的调用。 | 已注释 | — |
| [0x18900](0x18900.c) | `<EXTERNAL>::pthread_condattr_setclock` | 通过过程链接表转发对 pthread\_condattr\_setclock 的调用。 | 已注释 | — |
| [0x1890c](0x1890c.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x18918](0x18918.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x18924](0x18924.c) | `<EXTERNAL>::std::__cxx11::string::_M_assign` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_assign 的调用。 | 已注释 | — |
| [0x18930](0x18930.c) | `HierarchicalStateMachine::Mutex::unlock` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::unlock 的调用。 | 已注释 | — |
| [0x1893c](0x1893c.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote` | 通过过程链接表转发对 HierarchicalStateMachine::weak\_ptr::promote 的调用。 | 已注释 | — |
| [0x18948](0x18948.c) | `HierarchicalStateMachine::SmHandler::invokeExitMethods` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::invokeExitMethods 的调用。 | 已注释 | — |
| [0x18954](0x18954.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x18960](0x18960.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef` | 通过过程链接表转发对 HierarchicalStateMachine::shared\_ptr::putRef 的调用。 | 已注释 | — |
| [0x1896c](0x1896c.c) | `HierarchicalStateMachine::Thread::~Thread` | 通过过程链接表转发对 HierarchicalStateMachine::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x18978](0x18978.c) | `HierarchicalStateMachine::Mutex::~Mutex` | 通过过程链接表转发对 HierarchicalStateMachine::Mutex::\~Mutex 的调用。 | 已注释 | — |
| [0x18984](0x18984.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 通过过程链接表转发对 HierarchicalStateMachine::StateMachine::\~StateMachine 的调用。 | 已注释 | — |
| [0x18990](0x18990.c) | `HierarchicalStateMachine::LogRec::LogRec` | 通过过程链接表转发对 HierarchicalStateMachine::LogRec::LogRec 的调用。 | 已注释 | — |
| [0x1899c](0x1899c.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x189a8](0x189a8.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x189b4](0x189b4.c) | `HierarchicalStateMachine::SmHandler::LogRecords::add` | 通过过程链接表转发对 HierarchicalStateMachine::SmHandler::LogRecords::add 的调用。 | 已注释 | — |
| [0x189c0](0x189c0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x189e4](0x189e4.c) | `FUN_000189e4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a10](0x18a10.c) | `FUN_00018a10` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a44](0x18a44.c) | `_FINI_0` | ELF 退出清理，0x2f334 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18954 调用 \_\_cxa\_finalize，再调用 0x189e4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x18a84](0x18a84.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a88](0x18a88.c) | `HierarchicalStateMachine::base::~base` | 析构 base 对象。 | 已注释 | — |
| [0x18a8a](0x18a8a.c) | `HierarchicalStateMachine::State::enter` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a8c](0x18a8c.c) | `HierarchicalStateMachine::State::exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18a8e](0x18a8e.c) | `HierarchicalStateMachine::SmHandler::HaltingState::processMessage` | 实现 processMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::HaltingState::processMessage，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18a9c](0x18a9c.c) | `HierarchicalStateMachine::SmHandler::QuittingState::processMessage` | 直接返回常量 0。 | 已注释 | — |
| [0x18aa0](0x18aa0.c) | `HierarchicalStateMachine::StateMachine::recordLogRec` | 直接返回常量 1。 | 已注释 | — |
| [0x18aa4](0x18aa4.c) | `HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState` | 析构 QuittingState 对象。 | 已注释 | — |
| [0x18aa6](0x18aa6.c) | `HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState` | 析构 HaltingState 对象。 | 已注释 | — |
| [0x18aa8](0x18aa8.c) | `HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState` | 析构 QuittingState 对象。 | 已注释 | — |
| [0x18ab6](0x18ab6.c) | `HierarchicalStateMachine::SmHandler::HaltingState::~HaltingState` | 析构 HaltingState 对象。 | 已注释 | — |
| [0x18ac4](0x18ac4.c) | `HierarchicalStateMachine::base::~base` | 析构 base 对象。 | 已注释 | — |
| [0x18ad2](0x18ad2.c) | `FUN_00018ad2` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18adc](0x18adc.c) | `FUN_00018adc` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18b0e](0x18b0e.c) | `FUN_00018b0e` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18b1a](0x18b1a.c) | `FUN_00018b1a` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b22](0x18b22.c) | `FUN_00018b22` | 内部函数：作为内部辅助例程执行数据处理；调用 operator\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b2a](0x18b2a.c) | `FUN_00018b2a` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy\_chars，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b70](0x18b70.c) | `HierarchicalStateMachine::SmHandler::QuittingState::getName[abi:cxx11]` | 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::QuittingState::getName\_abi\_cxx11\_、FUN\_00018b2a，使用字符串 "QuittingState"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b84](0x18b84.c) | `HierarchicalStateMachine::SmHandler::HaltingState::getName[abi:cxx11]` | 实现 getName\[abi:cxx11\]：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::HaltingState::getName\_abi\_cxx11\_、FUN\_00018b2a，使用字符串 "HaltingState"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b98](0x18b98.c) | `HierarchicalStateMachine::reference_count::dec` | 实现 dec：处理相关业务逻辑；调用 HierarchicalStateMachine::reference\_count::dec、atomic::add，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18bb0](0x18bb0.c) | `HierarchicalStateMachine::Handler::~Handler` | 析构 Handler 对象。 | 已注释 | — |
| [0x18bd8](0x18bd8.c) | `HierarchicalStateMachine::Handler::~Handler` | 析构 Handler 对象。 | 已注释 | — |
| [0x18bec](0x18bec.c) | `HierarchicalStateMachine::AutoTrace::AutoTrace` | 构造 AutoTrace 对象。 | 已注释 | — |
| [0x18c3a](0x18c3a.c) | `HierarchicalStateMachine::AutoTrace::~AutoTrace` | 析构 AutoTrace 对象。 | 已注释 | — |
| [0x18c50](0x18c50.c) | `HierarchicalStateMachine::StateMachine::onQuitting` | StateMachine：处理 Quitting 事件。 | 已注释 | — |
| [0x18c78](0x18c78.c) | `HierarchicalStateMachine::StateMachine::onHalting` | StateMachine：处理 Halting 事件。 | 已注释 | — |
| [0x18ca0](0x18ca0.c) | `HierarchicalStateMachine::StateMachine::unhandledMessage` | 实现 unhandledMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::unhandledMessage、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18cc8](0x18cc8.c) | `HierarchicalStateMachine::StateMachine::haltedProcessMessage` | 实现 haltedProcessMessage：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::StateMachine::haltedProcessMessage、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18cf0](0x18cf0.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x18d10](0x18d10.c) | `HierarchicalStateMachine::SmHandler::invokeEnterMethods` | 实现 invokeEnterMethods：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::invokeEnterMethods、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d78](0x18d78.c) | `HierarchicalStateMachine::StateMachine::obtainMessage` | 实现 obtainMessage：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::StateMachine::obtainMessage、\_\_dynamic\_cast、Handler::obtainMessage、\_\_assert\_fail，使用字符串 "smHandler!=NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ddc](0x18ddc.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x18e48](0x18e48.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x18eb4](0x18eb4.c) | `HierarchicalStateMachine::StateMachine::sendMessageDelayed` | StateMachine：发送 MessageDelayed。 | 已注释 | — |
| [0x18f34](0x18f34.c) | `HierarchicalStateMachine::StateMachine::setLogOnlyTransitions` | StateMachine：设置 LogOnlyTransitions。 | 已注释 | — |
| [0x18f90](0x18f90.c) | `HierarchicalStateMachine::StateMachine::getLogRecSize` | StateMachine：读取 LogRecSize。 | 已注释 | — |
| [0x18ffc](0x18ffc.c) | `HierarchicalStateMachine::StateMachine::getLogRecCount` | StateMachine：读取 LogRecCount。 | 已注释 | — |
| [0x1905c](0x1905c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19070](0x19070.c) | `HierarchicalStateMachine::SmHandler::getCurrentState` | 实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::getCurrentState、AutoTrace::AutoTrace、shared\_ptr、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x190c0](0x190c0.c) | `HierarchicalStateMachine::StateMachine::getCurrentState` | 实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::StateMachine::getCurrentState、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::getCurrentState、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，并访问全局量 LAB\_0001910a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19134](0x19134.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19148](0x19148.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x19168](0x19168.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1919e](0x1919e.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::promote` | 实现 promote：处理相关业务逻辑；调用 atomic::add，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x191d0](0x191d0.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 析构 StateMachine 对象。 | 已注释 | — |
| [0x191f8](0x191f8.c) | `HierarchicalStateMachine::StateMachine::~StateMachine` | 析构 StateMachine 对象。 | 已注释 | — |
| [0x1920c](0x1920c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19242](0x19242.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1925c](0x1925c.c) | `HierarchicalStateMachine::LogRec::update` | 实现 update：设置、写入或发送数据；调用 HierarchicalStateMachine::LogRec::update、std::\_\_cxx11::string::\_M\_assign，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x192a0](0x192a0.c) | `HierarchicalStateMachine::SmHandler::transitionTo` | 实现 transitionTo：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::transitionTo、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x192e0](0x192e0.c) | `HierarchicalStateMachine::StateMachine::transitionTo` | 实现 transitionTo：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::transitionTo、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::transitionTo、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1934c](0x1934c.c) | `HierarchicalStateMachine::StateMachine::setInitialState` | StateMachine：设置 InitialState。 | 已注释 | — |
| [0x193e4](0x193e4.c) | `HierarchicalStateMachine::StateMachine::transitionToHaltingState` | 实现 transitionToHaltingState：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::transitionToHaltingState、AutoTrace::AutoTrace、\_\_dynamic\_cast、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19478](0x19478.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1949c](0x1949c.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>&,true>` | 构造 pair 对象。 | 已注释 | — |
| [0x194c0](0x194c0.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x1951a](0x1951a.c) | `HierarchicalStateMachine::LogRec::~LogRec` | 析构 LogRec 对象。 | 已注释 | — |
| [0x19540](0x19540.c) | `HierarchicalStateMachine::SmHandler::invokeExitMethods` | 实现 invokeExitMethods：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::invokeExitMethods、AutoTrace::AutoTrace、\_\_assert\_fail、shared\_ptr、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19604](0x19604.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x19670](0x19670.c) | `HierarchicalStateMachine::LogRec::LogRec` | 构造 LogRec 对象。 | 已注释 | — |
| [0x196dc](0x196dc.c) | `HierarchicalStateMachine::StateMachine::getLogRec` | StateMachine：读取 LogRec。 | 已注释 | — |
| [0x197cc](0x197cc.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19802](0x19802.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19848](0x19848.c) | `std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>::~pair` | 析构 pair 对象。 | 已注释 | — |
| [0x1985c](0x1985c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x19878](0x19878.c) | `HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack` | 实现 moveTempStateStackToStateStack：复制、移动或整理数据；调用 HierarchicalStateMachine::SmHandler::moveTempStateStackToStateStack、AutoTrace::AutoTrace、AutoTrace::\~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198e8](0x198e8.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper>::putRef` | 实现 putRef：设置、写入或发送数据；调用 reference\_count::dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1991e](0x1991e.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x19948](0x19948.c) | `HierarchicalStateMachine::SmHandler::processMsg` | 实现 processMsg：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::processMsg、AutoTrace::AutoTrace、shared\_ptr、promote、putRef，使用字符串 "SmHandler"，并访问全局量 LAB\_00019a2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19a60](0x19a60.c) | `HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter` | 实现 setupTempStateStackWithStatesToEnter：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupTempStateStackWithStatesToEnter、AutoTrace::AutoTrace、find、\_\_assert\_fail、end，使用字符串 "SmHandler"，并访问全局量 LAB\_00019b12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19b54](0x19b54.c) | `HierarchicalStateMachine::SmHandler::setupInitialStateStack` | 实现 setupInitialStateStack：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::setupInitialStateStack、AutoTrace::AutoTrace、find、\_\_assert\_fail、end，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19c08](0x19c08.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_insert_unique<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>` | 实现 \_M\_insert\_unique&lt;std::pair&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::State&gt;c…：设置、写入或发送数据；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt; &gt; &gt;、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalSta… | 已确认（静态）、重点复核 | — |
| [0x19cd4](0x19cd4.c) | `HierarchicalStateMachine::SmHandler::addState` | SmHandler：添加 状态。 | 已注释 | — |
| [0x19e74](0x19e74.c) | `HierarchicalStateMachine::StateMachine::addState` | StateMachine：添加 状态。 | 已注释 | — |
| [0x19ef4](0x19ef4.c) | `HierarchicalStateMachine::StateMachine::addState` | StateMachine：添加 状态。 | 已注释 | — |
| [0x19f6c](0x19f6c.c) | `std::_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>::_M_erase` | 实现 \_M\_erase：清理、释放相关资源或注销对象；调用 pair、operator\_delete，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19f92](0x19f92.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::LogRec\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;HierarchicalStateMachine::LogRec\*&gt;、HierarchicalStateMachine::LogRec::\~LogRec，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19fa8](0x19fa8.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x19fc0](0x19fc0.c) | `HierarchicalStateMachine::StateMachine::setLogRecSize` | StateMachine：设置 LogRecSize。 | 已注释 | — |
| [0x1a030](0x1a030.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x1a0b0](0x1a0b0.c) | `HierarchicalStateMachine::StateMachine::copyLogRecs` | StateMachine：复制 LogRecs。 | 已注释 | — |
| [0x1a13c](0x1a13c.c) | `std::_Destroy_aux<false>::__destroy<std::__cxx11::string*>` | 实现 \_\_destroy&lt;std::\_\_cxx11::string\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::\_\_cxx11::string\*&gt;、std::\_\_cxx11::string::\_M\_dispose，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a152](0x1a152.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a168](0x1a168.c) | `HierarchicalStateMachine::Message::~Message` | 析构 Message 对象。 | 已注释 | — |
| [0x1a18c](0x1a18c.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x1a214](0x1a214.c) | `HierarchicalStateMachine::StateMachine::sendMessage` | StateMachine：发送 Message。 | 已注释 | — |
| [0x1a2b4](0x1a2b4.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1a33c](0x1a33c.c) | `HierarchicalStateMachine::StateMachine::sendMessageAtFrontOfQueue` | StateMachine：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1a3dc](0x1a3dc.c) | `HierarchicalStateMachine::StateMachine::sendMessageDelayed` | StateMachine：发送 MessageDelayed。 | 已注释 | — |
| [0x1a470](0x1a470.c) | `HierarchicalStateMachine::SmHandler::quit` | 实现 quit：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quit、AutoTrace::AutoTrace、FUN\_00018b0e、Handler::obtainMessage、Handler::sendMessage，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a4e8](0x1a4e8.c) | `HierarchicalStateMachine::StateMachine::quit` | 实现 quit：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::quit、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::quit、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a550](0x1a550.c) | `HierarchicalStateMachine::SmHandler::quitNow` | 实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::SmHandler::quitNow、AutoTrace::AutoTrace、FUN\_00018b0e、Handler::obtainMessage、Handler::sendMessageAtFrontOfQueue，使用字符串 "SmHandler"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a5c8](0x1a5c8.c) | `HierarchicalStateMachine::StateMachine::quitNow` | 实现 quitNow：处理相关业务逻辑；调用 HierarchicalStateMachine::StateMachine::quitNow、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::quitNow、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a630](0x1a630.c) | `std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>` | 实现 \_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::\_\_cxx11::string\_const\*,std::vector&lt;std::\_\_cxx11::…：清理、释放相关资源或注销对象；调用 std::allocator&lt;std::\_\_cxx11::string &gt; &gt; &gt;, std::\_\_cxx11::string\*&gt;、std::allocator&lt;std::\_\_cxx11::string&gt;&gt;&gt;,std::\_\_cxx11::string\*&gt;、std::\_\_cx… | 已确认（静态）、重点复核 | — |
| [0x1a668](0x1a668.c) | `std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=` | vector：执行赋值操作。 | 已注释 | — |
| [0x1a788](0x1a788.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1a838](0x1a838.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;、putRef，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a84e](0x1a84e.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::clear` | vector：清除内容。 | 已注释 | — |
| [0x1a864](0x1a864.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a87c](0x1a87c.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::Message\*&gt;：清理、释放相关资源或注销对象；调用 std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;HierarchicalStateMachine::Message\*&gt;、HierarchicalStateMachine::Message::\~Message，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a892](0x1a892.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::clear` | vector：清除内容。 | 已注释 | — |
| [0x1a8a8](0x1a8a8.c) | `HierarchicalStateMachine::SmHandler::cleanupAfterQuitting` | 实现 cleanupAfterQuitting：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::SmHandler::cleanupAfterQuitting、AutoTrace::AutoTrace、atomic::add、Looper::requestStop、clear，使用字符串 "SmHandler"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a974](0x1a974.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x1a98c](0x1a98c.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 析构 SmHandler 对象。 | 已注释 | — |
| [0x1aa38](0x1aa38.c) | `HierarchicalStateMachine::SmHandler::~SmHandler` | 析构 SmHandler 对象。 | 已注释 | — |
| [0x1aa4c](0x1aa4c.c) | `HierarchicalStateMachine::SmHandler::SmHandler` | 构造 SmHandler 对象。 | 已注释 | — |
| [0x1ac24](0x1ac24.c) | `HierarchicalStateMachine::SmHandler::createSmHandler` | SmHandler：创建 SmHandler。 | 已注释 | — |
| [0x1aca8](0x1aca8.c) | `HierarchicalStateMachine::StateMachine::StateMachine` | 构造 StateMachine 对象。 | 已注释 | — |
| [0x1ada0](0x1ada0.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::LogRec_const*,HierarchicalStateMachine::LogRec*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::LogRec\_const\*,HierarchicalStateMachine::LogRec\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::LogRec::LogRec，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1add8](0x1add8.c) | `std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1aeb0](0x1aeb0.c) | `HierarchicalStateMachine::SmHandler::LogRecords::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::SmHandler::LogRecords::add、LogRec::LogRec、\_M\_realloc\_insert&lt;HierarchicalStateMachine::LogRec\_const&amp;&gt;、std::\_\_cxx11::string::\_M\_assign、LogRec::\~LogRec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af88](0x1af88.c) | `HierarchicalStateMachine::StateMachine::addLogRec` | StateMachine：添加 LogRec。 | 已注释 | — |
| [0x1b074](0x1b074.c) | `HierarchicalStateMachine::SmHandler::performTransitions` | 实现 performTransitions：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::performTransitions、AutoTrace::AutoTrace、shared\_ptr、promote、putRef，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b264](0x1b264.c) | `HierarchicalStateMachine::SmHandler::onMessageReceived` | SmHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x1b3a0](0x1b3a0.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const*,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo…：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::SmHandler::StateInfo&gt;\*&gt;、shared\_ptr，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b3d8](0x1b3d8.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::_M_realloc_insert<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1b4ac](0x1b4ac.c) | `std::vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x1b4d4](0x1b4d4.c) | `HierarchicalStateMachine::SmHandler::completeConstruction` | 实现 completeConstruction：中止执行流程或报告断言失败；调用 HierarchicalStateMachine::SmHandler::completeConstruction、AutoTrace::AutoTrace、std::\_Rb\_tree\_increment、operator\_new、shared\_ptr，使用字符串 "SmHandler"，并访问全局量 LAB\_0001b54a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b654](0x1b654.c) | `HierarchicalStateMachine::StateMachine::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::StateMachine::start、AutoTrace::AutoTrace、\_\_dynamic\_cast、SmHandler::completeConstruction、AutoTrace::\~AutoTrace，使用字符串 "StateMachine"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b6bc](0x1b6bc.c) | `std::__uninitialized_copy<false>::__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>` | 实现 \_\_uninit\_copy&lt;HierarchicalStateMachine::Message\_const\*,HierarchicalStateMachine::Message\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Message::Message，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b6f4](0x1b6f4.c) | `std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::_M_realloc_insert<HierarchicalStateMachine::Message_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1b7d4](0x1b7d4.c) | `HierarchicalStateMachine::StateMachine::deferMessage` | 实现 deferMessage：输出日志或调试信息；调用 HierarchicalStateMachine::StateMachine::deferMessage、AutoTrace::AutoTrace、\_\_dynamic\_cast、\_M\_realloc\_insert&lt;HierarchicalStateMachine::Message\_const&amp;&gt;、Message::Message，使用字符串 "StateMachine"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b888](0x1b888.c) | `HierarchicalStateMachine::atomic::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b89e](0x1b89e.c) | `HierarchicalStateMachine::atomic::add` | 实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::atomic::add、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b8c8](0x1b8c8.c) | `FUN_0001b8c8` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b8fa](0x1b8fa.c) | `FUN_0001b8fa` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b908](0x1b908.c) | `HierarchicalStateMachine::Handler::Handler` | 构造 Handler 对象。 | 已注释 | — |
| [0x1b958](0x1b958.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 实现 obtainMessage：输出日志或调试信息；调用 HierarchicalStateMachine::Handler::obtainMessage、Message::Message、FUN\_0001b8fa、Message::setTarget、FUN\_0001b8c8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b99a](0x1b99a.c) | `HierarchicalStateMachine::Handler::obtainMessage` | 实现 obtainMessage：输出日志或调试信息；调用 HierarchicalStateMachine::Handler::obtainMessage、Message::Message、FUN\_0001b8fa、Message::setTarget、FUN\_0001b8c8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b9dc](0x1b9dc.c) | `HierarchicalStateMachine::Handler::setObj` | Handler：设置 Obj。 | 已注释 | — |
| [0x1b9f8](0x1b9f8.c) | `HierarchicalStateMachine::Handler::checkParams` | Handler：检查 Params。 | 已注释 | — |
| [0x1ba20](0x1ba20.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>::promote` | 实现 promote：处理相关业务逻辑；调用 atomic::add，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ba50](0x1ba50.c) | `HierarchicalStateMachine::Handler::sendMessage` | Handler：发送 Message。 | 已注释 | — |
| [0x1bac0](0x1bac0.c) | `HierarchicalStateMachine::Handler::sendMessageDelayed` | Handler：发送 MessageDelayed。 | 已注释 | — |
| [0x1bb38](0x1bb38.c) | `HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue` | Handler：发送 MessageAtFrontOfQueue。 | 已注释 | — |
| [0x1bba8](0x1bba8.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 析构 LooperThread 对象。 | 已注释 | — |
| [0x1bbc8](0x1bbc8.c) | `HierarchicalStateMachine::Looper::LooperThread::~LooperThread` | 析构 LooperThread 对象。 | 已注释 | — |
| [0x1bbdc](0x1bbdc.c) | `FUN_0001bbdc` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bc18](0x1bc18.c) | `FUN_0001bc18` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 HierarchicalStateMachine::AutoTrace::AutoTrace、HierarchicalStateMachine::AutoTrace::\~AutoTrace，使用字符串 "LooperThread"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bc48](0x1bc48.c) | `HierarchicalStateMachine::Looper::GetNowUs` | 实现 GetNowUs：查询、读取或获取所需数据；调用 HierarchicalStateMachine::Looper::GetNowUs、gettimeofday，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bc6c](0x1bc6c.c) | `HierarchicalStateMachine::Looper::setName` | Looper：设置 名称。 | 已注释 | — |
| [0x1bcac](0x1bcac.c) | `HierarchicalStateMachine::Looper::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::Looper::start、AutoTrace::AutoTrace、Autolock::Autolock、Thread::start、Autolock::\~Autolock，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bd04](0x1bd04.c) | `HierarchicalStateMachine::Looper::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::stop、AutoTrace::AutoTrace、FUN\_0001bc18、pthread\_cond\_signal、Thread::join，使用字符串 "Looper"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bd84](0x1bd84.c) | `HierarchicalStateMachine::Looper::requestStop` | 实现 requestStop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::requestStop、AutoTrace::AutoTrace、FUN\_0001bc18、AutoTrace::\~AutoTrace，使用字符串 "Looper"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bdc4](0x1bdc4.c) | `HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1bde6](0x1bde6.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::Looper::LooperThread>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be26](0x1be26.c) | `std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::_M_clear` | 实现 \_M\_clear：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Message::\~Message、operator\_delete，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1be48](0x1be48.c) | `HierarchicalStateMachine::Looper::Looper` | 构造 Looper 对象。 | 已注释 | — |
| [0x1bf70](0x1bf70.c) | `HierarchicalStateMachine::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1bfec](0x1bfec.c) | `HierarchicalStateMachine::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1c000](0x1c000.c) | `HierarchicalStateMachine::Message::operator=` | Message：执行赋值操作。 | 已注释 | — |
| [0x1c060](0x1c060.c) | `HierarchicalStateMachine::Looper::loop` | 实现 loop：处理相关业务逻辑；调用 HierarchicalStateMachine::Looper::loop、AutoTrace::AutoTrace、Message::Message、Autolock::Autolock、\_\_android\_log\_print，使用字符串 "Looper"，并访问全局量 DAT\_0001d6c3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c294](0x1c294.c) | `HierarchicalStateMachine::Looper::LooperThread::run` | 实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::Looper::LooperThread::run、AutoTrace::AutoTrace、loop、AutoTrace::\~AutoTrace，使用字符串 "LooperThread"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c2dc](0x1c2dc.c) | `std::__cxx11::list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>::insert` | list：插入元素。 | 已注释 | — |
| [0x1c3d4](0x1c3d4.c) | `HierarchicalStateMachine::Looper::post` | 实现 post：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::post、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c4a4](0x1c4a4.c) | `HierarchicalStateMachine::Looper::postAtFrontOfQueue` | 实现 postAtFrontOfQueue：设置、写入或发送数据；调用 HierarchicalStateMachine::Looper::postAtFrontOfQueue、AutoTrace::AutoTrace、Autolock::Autolock、Message::Message、GetNowUs，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c55c](0x1c55c.c) | `FUN_0001c55c` | 内部函数：作为内部辅助例程执行数据处理；调用 HierarchicalStateMachine::atomic::add、operator\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c58e](0x1c58e.c) | `HierarchicalStateMachine::Message::setTarget` | Message：设置 Target。 | 已注释 | — |
| [0x1c5b2](0x1c5b2.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1c636](0x1c636.c) | `HierarchicalStateMachine::Message::Message` | 构造 Message 对象。 | 已注释 | — |
| [0x1c6a8](0x1c6a8.c) | `HierarchicalStateMachine::Mutex::Mutex` | 构造 Mutex 对象。 | 已注释 | — |
| [0x1c6b6](0x1c6b6.c) | `HierarchicalStateMachine::Mutex::~Mutex` | 析构 Mutex 对象。 | 已注释 | — |
| [0x1c6c2](0x1c6c2.c) | `HierarchicalStateMachine::Mutex::lock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x1c6c6](0x1c6c6.c) | `HierarchicalStateMachine::Mutex::unlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x1c6ca](0x1c6ca.c) | `HierarchicalStateMachine::Autolock::Autolock` | 构造 Autolock 对象。 | 已注释 | — |
| [0x1c6da](0x1c6da.c) | `HierarchicalStateMachine::Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x1c6e8](0x1c6e8.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x1c6f8](0x1c6f8.c) | `Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x1c708](0x1c708.c) | `Semaphore::~Semaphore` | 析构 Semaphore 对象。 | 已注释 | — |
| [0x1c714](0x1c714.c) | `Semaphore::down` | 实现 down：处理相关业务逻辑；调用 Semaphore::down、sem\_wait，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c722](0x1c722.c) | `Semaphore::up` | 实现 up：处理相关业务逻辑；调用 Semaphore::up、sem\_post，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c730](0x1c730.c) | `HierarchicalStateMachine::Thread::callback` | 实现 callback：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::callback，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c73c](0x1c73c.c) | `HierarchicalStateMachine::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1c774](0x1c774.c) | `HierarchicalStateMachine::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1c788](0x1c788.c) | `HierarchicalStateMachine::Thread::start` | 调用 pthread\_create 创建线程。 | 已注释 | — |
| [0x1c7b8](0x1c7b8.c) | `HierarchicalStateMachine::Thread::join` | 实现 join：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::join、pthread\_join，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c7d6](0x1c7d6.c) | `HierarchicalStateMachine::Thread::id` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x1c7da](0x1c7da.c) | `HierarchicalStateMachine::Thread::yield` | 将调用转交给 sched\_yield，不传入参数。 | 已注释 | — |
| [0x1c7de](0x1c7de.c) | `HierarchicalStateMachine::Thread::setPriority` | Thread：设置 Priority。 | 已注释 | — |
| [0x1c7f8](0x1c7f8.c) | `HierarchicalStateMachine::Thread::setName` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x1c7fc](0x1c7fc.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 析构 WorkQueueThread 对象。 | 已注释 | — |
| [0x1c81c](0x1c81c.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::~WorkQueueThread` | 析构 WorkQueueThread 对象。 | 已注释 | — |
| [0x1c830](0x1c830.c) | `HierarchicalStateMachine::WorkQueueImpl::shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::WorkQueueImpl::shutdown、Semaphore::up、Thread::join、operator\_delete\_\_，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c89c](0x1c89c.c) | `HierarchicalStateMachine::WorkQueue::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::WorkQueue::start、operator\_new\_\_、Thread::start，操作全局量 PTR\_\_WorkQueueThread\_0002eed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c914](0x1c914.c) | `HierarchicalStateMachine::WorkQueue::shutdown` | 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x181a8 尾跳到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件目标 0x1c830。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x1c91c](0x1c91c.c) | `HierarchicalStateMachine::WorkQueue::setName` | WorkQueue：设置 名称。 | 已注释 | — |
| [0x1c960](0x1c960.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::shared_ptr` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1c978](0x1c978.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9b8](0x1c9b8.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_Deque_base` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x1ca3a](0x1ca3a.c) | `std::_Deque_base<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~_Deque_base` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x1ca60](0x1ca60.c) | `std::operator-` | 实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ca84](0x1ca84.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::_M_push_back_aux<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>const&>` | 实现 \_M\_push\_back\_aux&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;const&amp;&gt;：设置、写入或发送数据；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt; const&amp;&gt;、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine:… | 已确认（静态）、重点复核 | — |
| [0x1cb98](0x1cb98.c) | `HierarchicalStateMachine::WorkQueue::queueWork` | 实现 queueWork：处理相关业务逻辑；调用 HierarchicalStateMachine::WorkQueue::queueWork、Autolock::Autolock、HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;const&amp;&gt;、atomic::add、Autolock::\~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cbf2](0x1cbf2.c) | `HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run` | 实现 run：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::WorkQueueImpl::WorkQueueThread::run、Semaphore::down、Autolock::Autolock、shared\_ptr、putRef，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ccc6](0x1ccc6.c) | `std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>` | 实现 \_\_destroy&lt;HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;\*&gt;：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::shared\_ptr&lt;HierarchicalStateMachine::WorkItem&gt;\*&gt;、putRef，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ccdc](0x1ccdc.c) | `std::deque<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>>>::~deque` | 析构 deque 对象。 | 已注释 | — |
| [0x1cd5c](0x1cd5c.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::putRef` | 实现 putRef：设置、写入或发送数据；调用 atomic::add、operator\_delete、\_\_android\_log\_print、Mutex::\~Mutex、Semaphore::\~Semaphore，操作全局量 DAT\_0001d6c3、DAT\_0001d8e3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cdd0](0x1cdd0.c) | `HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkQueueImpl>::operator=` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1cdf4](0x1cdf4.c) | `HierarchicalStateMachine::WorkQueue::WorkQueue` | 构造 WorkQueue 对象。 | 已注释 | — |
| [0x1ce5e](0x1ce5e.c) | `HierarchicalStateMachine::WorkQueue::~WorkQueue` | 析构 WorkQueue 对象。 | 已注释 | — |
| [0x1ce6a](0x1ce6a.c) | `HierarchicalStateMachine::WorkQueue::WorkQueue` | 构造 WorkQueue 对象。 | 已注释 | — |
| [0x1cedc](0x1cedc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
